// This wrapper does mostly nothing but provide a noop impl for mciSendCommand which isn't available on Xbox UWP.
//
// All winmm funcs may not be included I only generated what was in the current imports for zandronum/fmodex
//
// Except for mciSendCommand, all other funcs are forwarded to the system impl
//
// The earlier version used a much simpler def forwarding approach but that required modifying
// fmodex to use a custom wrapper instead of the system winmm which is probably a no-go in
// terms of licensing.
#include "winmm_wrapper.h"

BOOL WINAPI DllMain(HINSTANCE hinstDLL, DWORD reason, LPVOID reserved) {
    if (reason == DLL_PROCESS_ATTACH) {
        hRealWinmm = LoadLibraryA("C:\\Windows\\System32\\forwarders\\winmm.dll");
        if (!hRealWinmm) return FALSE;

        // Load functions
        LOAD_FUNC(midiOutReset);
        LOAD_FUNC(midiOutShortMsg);
        LOAD_FUNC(midiOutPrepareHeader);
        LOAD_FUNC(midiOutUnprepareHeader);
        LOAD_FUNC(midiOutGetDevCapsA);
        LOAD_FUNC(midiOutGetNumDevs);
        LOAD_FUNC(midiOutGetVolume);
        LOAD_FUNC(midiOutSetVolume);
        LOAD_FUNC(midiStreamStop);
        LOAD_FUNC(midiStreamRestart);
        LOAD_FUNC(midiStreamOut);
        LOAD_FUNC(midiStreamProperty);
        LOAD_FUNC(midiStreamClose);
        LOAD_FUNC(midiStreamOpen);
        LOAD_FUNC(timeBeginPeriod);
        LOAD_FUNC(timeEndPeriod);
        LOAD_FUNC(timeGetDevCaps);
        LOAD_FUNC(timeGetTime);
        LOAD_FUNC(waveInAddBuffer);
        LOAD_FUNC(waveInClose);
        LOAD_FUNC(waveInGetDevCapsA);
        LOAD_FUNC(waveInGetDevCapsW);
        LOAD_FUNC(waveInGetNumDevs);
        LOAD_FUNC(waveInOpen);
        LOAD_FUNC(waveInPrepareHeader);
        LOAD_FUNC(waveInReset);
        LOAD_FUNC(waveInStart);
        LOAD_FUNC(waveInUnprepareHeader);
        LOAD_FUNC(waveOutClose);
        LOAD_FUNC(waveOutGetDevCapsA);
        LOAD_FUNC(waveOutGetDevCapsW);
        LOAD_FUNC(waveOutGetNumDevs);
        LOAD_FUNC(waveOutGetPosition);
        LOAD_FUNC(waveOutOpen);
        LOAD_FUNC(waveOutPrepareHeader);
        LOAD_FUNC(waveOutReset);
        LOAD_FUNC(waveOutUnprepareHeader);
        LOAD_FUNC(waveOutWrite);
    }
    return TRUE;
}

// The only func all this other code exists for
__declspec(dllexport) MCIERROR WINAPI mciSendCommandA(MCIDEVICEID IDDevice, UINT uMsg, DWORD_PTR fdwCommand, DWORD_PTR dwParam) {
    SetLastError(ERROR_CALL_NOT_IMPLEMENTED);
    return MCIERR_UNRECOGNIZED_COMMAND;
}

// Explicit forwarders
__declspec(dllexport) MMRESULT WINAPI midiOutReset(HMIDIOUT hmo) {
    return p_midiOutReset(hmo);
}

__declspec(dllexport) MMRESULT WINAPI midiOutShortMsg(HMIDIOUT hmo, DWORD msg) {
    return p_midiOutShortMsg(hmo, msg);
}

__declspec(dllexport) MMRESULT WINAPI midiOutPrepareHeader(HMIDIOUT hmo, LPMIDIHDR pmh, UINT cbmh) {
    return p_midiOutPrepareHeader(hmo, pmh, cbmh);
}

__declspec(dllexport) MMRESULT WINAPI midiOutUnprepareHeader(HMIDIOUT hmo, LPMIDIHDR pmh, UINT cbmh) {
    return p_midiOutUnprepareHeader(hmo, pmh, cbmh);
}

__declspec(dllexport) MMRESULT WINAPI midiOutGetDevCapsA(UINT_PTR uDeviceID, LPMIDIOUTCAPSA pmoc, UINT cbmoc) {
    return p_midiOutGetDevCapsA(uDeviceID, pmoc, cbmoc);
}

__declspec(dllexport) UINT WINAPI midiOutGetNumDevs(void) {
    return p_midiOutGetNumDevs();
}

__declspec(dllexport) MMRESULT WINAPI midiOutGetVolume(HMIDIOUT hmo, LPDWORD pdwVolume) {
    return p_midiOutGetVolume(hmo, pdwVolume);
}

__declspec(dllexport) MMRESULT WINAPI midiOutSetVolume(HMIDIOUT hmo, DWORD dwVolume) {
    return p_midiOutSetVolume(hmo, dwVolume);
}

__declspec(dllexport) MMRESULT WINAPI midiStreamStop(HMIDISTRM hms) {
    return p_midiStreamStop(hms);
}

__declspec(dllexport) MMRESULT WINAPI midiStreamRestart(HMIDISTRM hms) {
    return p_midiStreamRestart(hms);
}

__declspec(dllexport) MMRESULT WINAPI midiStreamOut(HMIDISTRM hms, LPMIDIHDR pmh, UINT cbmh) {
    return p_midiStreamOut(hms, pmh, cbmh);
}

__declspec(dllexport) MMRESULT WINAPI midiStreamProperty(HMIDISTRM hms, LPBYTE lpb, DWORD dwProperty) {
    return p_midiStreamProperty(hms, lpb, dwProperty);
}

__declspec(dllexport) MMRESULT WINAPI midiStreamClose(HMIDISTRM hms) {
    return p_midiStreamClose(hms);
}

__declspec(dllexport) MMRESULT WINAPI midiStreamOpen(LPHMIDISTRM phms, LPUINT puDeviceID, DWORD cMidi, DWORD_PTR dwCallback, DWORD_PTR dwInstance, DWORD fdwOpen) {
    return p_midiStreamOpen(phms, puDeviceID, cMidi, dwCallback, dwInstance, fdwOpen);
}

__declspec(dllexport) MMRESULT WINAPI timeBeginPeriod(UINT uPeriod) {
    return p_timeBeginPeriod(uPeriod);
}

__declspec(dllexport) MMRESULT WINAPI timeEndPeriod(UINT uPeriod) {
    return p_timeEndPeriod(uPeriod);
}

__declspec(dllexport) MMRESULT WINAPI timeGetDevCaps(LPTIMECAPS ptc, UINT cbtc) {
    return p_timeGetDevCaps(ptc, cbtc);
}

__declspec(dllexport) DWORD WINAPI timeGetTime(void) {
    return p_timeGetTime();
}

__declspec(dllexport) MMRESULT WINAPI waveInAddBuffer(HWAVEIN hwi, LPWAVEHDR pwh, UINT cbwh) {
    return p_waveInAddBuffer(hwi, pwh, cbwh);
}

__declspec(dllexport) MMRESULT WINAPI waveInClose(HWAVEIN hwi) {
    return p_waveInClose(hwi);
}

__declspec(dllexport) MMRESULT WINAPI waveInGetDevCapsA(UINT_PTR uDeviceID, LPWAVEINCAPSA pwic, UINT cbwic) {
    return p_waveInGetDevCapsA(uDeviceID, pwic, cbwic);
}

__declspec(dllexport) MMRESULT WINAPI waveInGetDevCapsW(UINT_PTR uDeviceID, LPWAVEINCAPSW pwic, UINT cbwic) {
    return p_waveInGetDevCapsW(uDeviceID, pwic, cbwic);
}

__declspec(dllexport) UINT WINAPI waveInGetNumDevs(void) {
    return p_waveInGetNumDevs();
}

__declspec(dllexport) MMRESULT WINAPI waveInOpen(LPHWAVEIN phwi, UINT uDeviceID, LPCWAVEFORMATEX pwfx, DWORD_PTR dwCallback, DWORD_PTR dwInstance, DWORD fdwOpen) {
    return p_waveInOpen(phwi, uDeviceID, pwfx, dwCallback, dwInstance, fdwOpen);
}

__declspec(dllexport) MMRESULT WINAPI waveInPrepareHeader(HWAVEIN hwi, LPWAVEHDR pwh, UINT cbwh) {
    return p_waveInPrepareHeader(hwi, pwh, cbwh);
}

__declspec(dllexport) MMRESULT WINAPI waveInReset(HWAVEIN hwi) {
    return p_waveInReset(hwi);
}

__declspec(dllexport) MMRESULT WINAPI waveInStart(HWAVEIN hwi) {
    return p_waveInStart(hwi);
}

__declspec(dllexport) MMRESULT WINAPI waveInUnprepareHeader(HWAVEIN hwi, LPWAVEHDR pwh, UINT cbwh) {
    return p_waveInUnprepareHeader(hwi, pwh, cbwh);
}

__declspec(dllexport) MMRESULT WINAPI waveOutClose(HWAVEOUT hwo) {
    return p_waveOutClose(hwo);
}

__declspec(dllexport) MMRESULT WINAPI waveOutGetDevCapsA(UINT_PTR uDeviceID, LPWAVEOUTCAPSA pwoc, UINT cbwoc) {
    return p_waveOutGetDevCapsA(uDeviceID, pwoc, cbwoc);
}

__declspec(dllexport) MMRESULT WINAPI waveOutGetDevCapsW(UINT_PTR uDeviceID, LPWAVEOUTCAPSW pwoc, UINT cbwoc) {
    return p_waveOutGetDevCapsW(uDeviceID, pwoc, cbwoc);
}

__declspec(dllexport) UINT WINAPI waveOutGetNumDevs(void) {
    return p_waveOutGetNumDevs();
}

__declspec(dllexport) MMRESULT WINAPI waveOutGetPosition(HWAVEOUT hwo, LPMMTIME pmmt, UINT cbmmt) {
    return p_waveOutGetPosition(hwo, pmmt, cbmmt);
}

__declspec(dllexport) MMRESULT WINAPI waveOutOpen(LPHWAVEOUT phwo, UINT uDeviceID, LPCWAVEFORMATEX pwfx, DWORD_PTR dwCallback, DWORD_PTR dwInstance, DWORD fdwOpen) {
    return p_waveOutOpen(phwo, uDeviceID, pwfx, dwCallback, dwInstance, fdwOpen);
}

__declspec(dllexport) MMRESULT WINAPI waveOutPrepareHeader(HWAVEOUT hwo, LPWAVEHDR pwh, UINT cbwh) {
    return p_waveOutPrepareHeader(hwo, pwh, cbwh);
}

__declspec(dllexport) MMRESULT WINAPI waveOutReset(HWAVEOUT hwo) {
    return p_waveOutReset(hwo);
}

__declspec(dllexport) MMRESULT WINAPI waveOutUnprepareHeader(HWAVEOUT hwo, LPWAVEHDR pwh, UINT cbwh) {
    return p_waveOutUnprepareHeader(hwo, pwh, cbwh);
}

__declspec(dllexport) MMRESULT WINAPI waveOutWrite(HWAVEOUT hwo, LPWAVEHDR pwh, UINT cbwh) {
    return p_waveOutWrite(hwo, pwh, cbwh);
}
