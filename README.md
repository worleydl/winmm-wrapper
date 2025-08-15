winmm-wrapper
---

You likely never need to use this, provided for educational purposes and to satisfy license requirements.


## What is this?

The winmm DLL in Xbox UWP environments is missing `mciSendCommandA`. This is a barebones project that forwards all needed calls to the system winmm and also provides a noop impl for the missing function.


## Why?

For projects that provide prebuilt binaries that have an import against a missing function.
