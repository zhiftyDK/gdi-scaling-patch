/* Generated: forwards every winmm function to the real Windows winmm.dll. */
#include <windows.h>

__attribute__((used)) FARPROC real_winmm[173];

static const char *names[] = {
    "CloseDriver",
    "DefDriverProc",
    "DriverCallback",
    "DrvGetModuleHandle",
    "GetDriverModuleHandle",
    "OpenDriver",
    "PlaySound",
    "PlaySoundA",
    "PlaySoundW",
    "SendDriverMessage",
    "auxGetDevCapsA",
    "auxGetDevCapsW",
    "auxGetNumDevs",
    "auxGetVolume",
    "auxOutMessage",
    "auxSetVolume",
    "joyConfigChanged",
    "joyGetDevCapsA",
    "joyGetDevCapsW",
    "joyGetNumDevs",
    "joyGetPos",
    "joyGetPosEx",
    "joyGetThreshold",
    "joyReleaseCapture",
    "joySetCapture",
    "joySetThreshold",
    "mciDriverNotify",
    "mciDriverYield",
    "mciExecute",
    "mciFreeCommandResource",
    "mciGetCreatorTask",
    "mciGetDeviceIDA",
    "mciGetDeviceIDFromElementIDA",
    "mciGetDeviceIDFromElementIDW",
    "mciGetDeviceIDW",
    "mciGetDriverData",
    "mciGetErrorStringA",
    "mciGetErrorStringW",
    "mciGetYieldProc",
    "mciLoadCommandResource",
    "mciSendCommandA",
    "mciSendCommandW",
    "mciSendStringA",
    "mciSendStringW",
    "mciSetDriverData",
    "mciSetYieldProc",
    "midiConnect",
    "midiDisconnect",
    "midiInAddBuffer",
    "midiInClose",
    "midiInGetDevCapsA",
    "midiInGetDevCapsW",
    "midiInGetErrorTextA",
    "midiInGetErrorTextW",
    "midiInGetID",
    "midiInGetNumDevs",
    "midiInMessage",
    "midiInOpen",
    "midiInPrepareHeader",
    "midiInReset",
    "midiInStart",
    "midiInStop",
    "midiInUnprepareHeader",
    "midiOutCacheDrumPatches",
    "midiOutCachePatches",
    "midiOutClose",
    "midiOutGetDevCapsA",
    "midiOutGetDevCapsW",
    "midiOutGetErrorTextA",
    "midiOutGetErrorTextW",
    "midiOutGetID",
    "midiOutGetNumDevs",
    "midiOutGetVolume",
    "midiOutLongMsg",
    "midiOutMessage",
    "midiOutOpen",
    "midiOutPrepareHeader",
    "midiOutReset",
    "midiOutSetVolume",
    "midiOutShortMsg",
    "midiOutUnprepareHeader",
    "midiStreamClose",
    "midiStreamOpen",
    "midiStreamOut",
    "midiStreamPause",
    "midiStreamPosition",
    "midiStreamProperty",
    "midiStreamRestart",
    "midiStreamStop",
    "mixerClose",
    "mixerGetControlDetailsA",
    "mixerGetControlDetailsW",
    "mixerGetDevCapsA",
    "mixerGetDevCapsW",
    "mixerGetID",
    "mixerGetLineControlsA",
    "mixerGetLineControlsW",
    "mixerGetLineInfoA",
    "mixerGetLineInfoW",
    "mixerGetNumDevs",
    "mixerMessage",
    "mixerOpen",
    "mixerSetControlDetails",
    "mmioAdvance",
    "mmioAscend",
    "mmioClose",
    "mmioCreateChunk",
    "mmioDescend",
    "mmioFlush",
    "mmioGetInfo",
    "mmioInstallIOProcA",
    "mmioInstallIOProcW",
    "mmioOpenA",
    "mmioOpenW",
    "mmioRead",
    "mmioRenameA",
    "mmioRenameW",
    "mmioSeek",
    "mmioSendMessage",
    "mmioSetBuffer",
    "mmioSetInfo",
    "mmioStringToFOURCCA",
    "mmioStringToFOURCCW",
    "mmioWrite",
    "mmsystemGetVersion",
    "sndPlaySoundA",
    "sndPlaySoundW",
    "timeBeginPeriod",
    "timeEndPeriod",
    "timeGetDevCaps",
    "timeGetSystemTime",
    "timeGetTime",
    "timeKillEvent",
    "timeSetEvent",
    "waveInAddBuffer",
    "waveInClose",
    "waveInGetDevCapsA",
    "waveInGetDevCapsW",
    "waveInGetErrorTextA",
    "waveInGetErrorTextW",
    "waveInGetID",
    "waveInGetNumDevs",
    "waveInGetPosition",
    "waveInMessage",
    "waveInOpen",
    "waveInPrepareHeader",
    "waveInReset",
    "waveInStart",
    "waveInStop",
    "waveInUnprepareHeader",
    "waveOutBreakLoop",
    "waveOutClose",
    "waveOutGetDevCapsA",
    "waveOutGetDevCapsW",
    "waveOutGetErrorTextA",
    "waveOutGetErrorTextW",
    "waveOutGetID",
    "waveOutGetNumDevs",
    "waveOutGetPitch",
    "waveOutGetPlaybackRate",
    "waveOutGetPosition",
    "waveOutGetVolume",
    "waveOutMessage",
    "waveOutOpen",
    "waveOutPause",
    "waveOutPrepareHeader",
    "waveOutReset",
    "waveOutRestart",
    "waveOutSetPitch",
    "waveOutSetPlaybackRate",
    "waveOutSetVolume",
    "waveOutUnprepareHeader",
    "waveOutWrite",
};

__asm__(".text\n.globl _CloseDriver\n_CloseDriver:\n    jmp *(_real_winmm + 0)\n");
__asm__(".text\n.globl _DefDriverProc\n_DefDriverProc:\n    jmp *(_real_winmm + 4)\n");
__asm__(".text\n.globl _DriverCallback\n_DriverCallback:\n    jmp *(_real_winmm + 8)\n");
__asm__(".text\n.globl _DrvGetModuleHandle\n_DrvGetModuleHandle:\n    jmp *(_real_winmm + 12)\n");
__asm__(".text\n.globl _GetDriverModuleHandle\n_GetDriverModuleHandle:\n    jmp *(_real_winmm + 16)\n");
__asm__(".text\n.globl _OpenDriver\n_OpenDriver:\n    jmp *(_real_winmm + 20)\n");
__asm__(".text\n.globl _PlaySound\n_PlaySound:\n    jmp *(_real_winmm + 24)\n");
__asm__(".text\n.globl _PlaySoundA\n_PlaySoundA:\n    jmp *(_real_winmm + 28)\n");
__asm__(".text\n.globl _PlaySoundW\n_PlaySoundW:\n    jmp *(_real_winmm + 32)\n");
__asm__(".text\n.globl _SendDriverMessage\n_SendDriverMessage:\n    jmp *(_real_winmm + 36)\n");
__asm__(".text\n.globl _auxGetDevCapsA\n_auxGetDevCapsA:\n    jmp *(_real_winmm + 40)\n");
__asm__(".text\n.globl _auxGetDevCapsW\n_auxGetDevCapsW:\n    jmp *(_real_winmm + 44)\n");
__asm__(".text\n.globl _auxGetNumDevs\n_auxGetNumDevs:\n    jmp *(_real_winmm + 48)\n");
__asm__(".text\n.globl _auxGetVolume\n_auxGetVolume:\n    jmp *(_real_winmm + 52)\n");
__asm__(".text\n.globl _auxOutMessage\n_auxOutMessage:\n    jmp *(_real_winmm + 56)\n");
__asm__(".text\n.globl _auxSetVolume\n_auxSetVolume:\n    jmp *(_real_winmm + 60)\n");
__asm__(".text\n.globl _joyConfigChanged\n_joyConfigChanged:\n    jmp *(_real_winmm + 64)\n");
__asm__(".text\n.globl _joyGetDevCapsA\n_joyGetDevCapsA:\n    jmp *(_real_winmm + 68)\n");
__asm__(".text\n.globl _joyGetDevCapsW\n_joyGetDevCapsW:\n    jmp *(_real_winmm + 72)\n");
__asm__(".text\n.globl _joyGetNumDevs\n_joyGetNumDevs:\n    jmp *(_real_winmm + 76)\n");
__asm__(".text\n.globl _joyGetPos\n_joyGetPos:\n    jmp *(_real_winmm + 80)\n");
__asm__(".text\n.globl _joyGetPosEx\n_joyGetPosEx:\n    jmp *(_real_winmm + 84)\n");
__asm__(".text\n.globl _joyGetThreshold\n_joyGetThreshold:\n    jmp *(_real_winmm + 88)\n");
__asm__(".text\n.globl _joyReleaseCapture\n_joyReleaseCapture:\n    jmp *(_real_winmm + 92)\n");
__asm__(".text\n.globl _joySetCapture\n_joySetCapture:\n    jmp *(_real_winmm + 96)\n");
__asm__(".text\n.globl _joySetThreshold\n_joySetThreshold:\n    jmp *(_real_winmm + 100)\n");
__asm__(".text\n.globl _mciDriverNotify\n_mciDriverNotify:\n    jmp *(_real_winmm + 104)\n");
__asm__(".text\n.globl _mciDriverYield\n_mciDriverYield:\n    jmp *(_real_winmm + 108)\n");
__asm__(".text\n.globl _mciExecute\n_mciExecute:\n    jmp *(_real_winmm + 112)\n");
__asm__(".text\n.globl _mciFreeCommandResource\n_mciFreeCommandResource:\n    jmp *(_real_winmm + 116)\n");
__asm__(".text\n.globl _mciGetCreatorTask\n_mciGetCreatorTask:\n    jmp *(_real_winmm + 120)\n");
__asm__(".text\n.globl _mciGetDeviceIDA\n_mciGetDeviceIDA:\n    jmp *(_real_winmm + 124)\n");
__asm__(".text\n.globl _mciGetDeviceIDFromElementIDA\n_mciGetDeviceIDFromElementIDA:\n    jmp *(_real_winmm + 128)\n");
__asm__(".text\n.globl _mciGetDeviceIDFromElementIDW\n_mciGetDeviceIDFromElementIDW:\n    jmp *(_real_winmm + 132)\n");
__asm__(".text\n.globl _mciGetDeviceIDW\n_mciGetDeviceIDW:\n    jmp *(_real_winmm + 136)\n");
__asm__(".text\n.globl _mciGetDriverData\n_mciGetDriverData:\n    jmp *(_real_winmm + 140)\n");
__asm__(".text\n.globl _mciGetErrorStringA\n_mciGetErrorStringA:\n    jmp *(_real_winmm + 144)\n");
__asm__(".text\n.globl _mciGetErrorStringW\n_mciGetErrorStringW:\n    jmp *(_real_winmm + 148)\n");
__asm__(".text\n.globl _mciGetYieldProc\n_mciGetYieldProc:\n    jmp *(_real_winmm + 152)\n");
__asm__(".text\n.globl _mciLoadCommandResource\n_mciLoadCommandResource:\n    jmp *(_real_winmm + 156)\n");
__asm__(".text\n.globl _mciSendCommandA\n_mciSendCommandA:\n    jmp *(_real_winmm + 160)\n");
__asm__(".text\n.globl _mciSendCommandW\n_mciSendCommandW:\n    jmp *(_real_winmm + 164)\n");
__asm__(".text\n.globl _mciSendStringA\n_mciSendStringA:\n    jmp *(_real_winmm + 168)\n");
__asm__(".text\n.globl _mciSendStringW\n_mciSendStringW:\n    jmp *(_real_winmm + 172)\n");
__asm__(".text\n.globl _mciSetDriverData\n_mciSetDriverData:\n    jmp *(_real_winmm + 176)\n");
__asm__(".text\n.globl _mciSetYieldProc\n_mciSetYieldProc:\n    jmp *(_real_winmm + 180)\n");
__asm__(".text\n.globl _midiConnect\n_midiConnect:\n    jmp *(_real_winmm + 184)\n");
__asm__(".text\n.globl _midiDisconnect\n_midiDisconnect:\n    jmp *(_real_winmm + 188)\n");
__asm__(".text\n.globl _midiInAddBuffer\n_midiInAddBuffer:\n    jmp *(_real_winmm + 192)\n");
__asm__(".text\n.globl _midiInClose\n_midiInClose:\n    jmp *(_real_winmm + 196)\n");
__asm__(".text\n.globl _midiInGetDevCapsA\n_midiInGetDevCapsA:\n    jmp *(_real_winmm + 200)\n");
__asm__(".text\n.globl _midiInGetDevCapsW\n_midiInGetDevCapsW:\n    jmp *(_real_winmm + 204)\n");
__asm__(".text\n.globl _midiInGetErrorTextA\n_midiInGetErrorTextA:\n    jmp *(_real_winmm + 208)\n");
__asm__(".text\n.globl _midiInGetErrorTextW\n_midiInGetErrorTextW:\n    jmp *(_real_winmm + 212)\n");
__asm__(".text\n.globl _midiInGetID\n_midiInGetID:\n    jmp *(_real_winmm + 216)\n");
__asm__(".text\n.globl _midiInGetNumDevs\n_midiInGetNumDevs:\n    jmp *(_real_winmm + 220)\n");
__asm__(".text\n.globl _midiInMessage\n_midiInMessage:\n    jmp *(_real_winmm + 224)\n");
__asm__(".text\n.globl _midiInOpen\n_midiInOpen:\n    jmp *(_real_winmm + 228)\n");
__asm__(".text\n.globl _midiInPrepareHeader\n_midiInPrepareHeader:\n    jmp *(_real_winmm + 232)\n");
__asm__(".text\n.globl _midiInReset\n_midiInReset:\n    jmp *(_real_winmm + 236)\n");
__asm__(".text\n.globl _midiInStart\n_midiInStart:\n    jmp *(_real_winmm + 240)\n");
__asm__(".text\n.globl _midiInStop\n_midiInStop:\n    jmp *(_real_winmm + 244)\n");
__asm__(".text\n.globl _midiInUnprepareHeader\n_midiInUnprepareHeader:\n    jmp *(_real_winmm + 248)\n");
__asm__(".text\n.globl _midiOutCacheDrumPatches\n_midiOutCacheDrumPatches:\n    jmp *(_real_winmm + 252)\n");
__asm__(".text\n.globl _midiOutCachePatches\n_midiOutCachePatches:\n    jmp *(_real_winmm + 256)\n");
__asm__(".text\n.globl _midiOutClose\n_midiOutClose:\n    jmp *(_real_winmm + 260)\n");
__asm__(".text\n.globl _midiOutGetDevCapsA\n_midiOutGetDevCapsA:\n    jmp *(_real_winmm + 264)\n");
__asm__(".text\n.globl _midiOutGetDevCapsW\n_midiOutGetDevCapsW:\n    jmp *(_real_winmm + 268)\n");
__asm__(".text\n.globl _midiOutGetErrorTextA\n_midiOutGetErrorTextA:\n    jmp *(_real_winmm + 272)\n");
__asm__(".text\n.globl _midiOutGetErrorTextW\n_midiOutGetErrorTextW:\n    jmp *(_real_winmm + 276)\n");
__asm__(".text\n.globl _midiOutGetID\n_midiOutGetID:\n    jmp *(_real_winmm + 280)\n");
__asm__(".text\n.globl _midiOutGetNumDevs\n_midiOutGetNumDevs:\n    jmp *(_real_winmm + 284)\n");
__asm__(".text\n.globl _midiOutGetVolume\n_midiOutGetVolume:\n    jmp *(_real_winmm + 288)\n");
__asm__(".text\n.globl _midiOutLongMsg\n_midiOutLongMsg:\n    jmp *(_real_winmm + 292)\n");
__asm__(".text\n.globl _midiOutMessage\n_midiOutMessage:\n    jmp *(_real_winmm + 296)\n");
__asm__(".text\n.globl _midiOutOpen\n_midiOutOpen:\n    jmp *(_real_winmm + 300)\n");
__asm__(".text\n.globl _midiOutPrepareHeader\n_midiOutPrepareHeader:\n    jmp *(_real_winmm + 304)\n");
__asm__(".text\n.globl _midiOutReset\n_midiOutReset:\n    jmp *(_real_winmm + 308)\n");
__asm__(".text\n.globl _midiOutSetVolume\n_midiOutSetVolume:\n    jmp *(_real_winmm + 312)\n");
__asm__(".text\n.globl _midiOutShortMsg\n_midiOutShortMsg:\n    jmp *(_real_winmm + 316)\n");
__asm__(".text\n.globl _midiOutUnprepareHeader\n_midiOutUnprepareHeader:\n    jmp *(_real_winmm + 320)\n");
__asm__(".text\n.globl _midiStreamClose\n_midiStreamClose:\n    jmp *(_real_winmm + 324)\n");
__asm__(".text\n.globl _midiStreamOpen\n_midiStreamOpen:\n    jmp *(_real_winmm + 328)\n");
__asm__(".text\n.globl _midiStreamOut\n_midiStreamOut:\n    jmp *(_real_winmm + 332)\n");
__asm__(".text\n.globl _midiStreamPause\n_midiStreamPause:\n    jmp *(_real_winmm + 336)\n");
__asm__(".text\n.globl _midiStreamPosition\n_midiStreamPosition:\n    jmp *(_real_winmm + 340)\n");
__asm__(".text\n.globl _midiStreamProperty\n_midiStreamProperty:\n    jmp *(_real_winmm + 344)\n");
__asm__(".text\n.globl _midiStreamRestart\n_midiStreamRestart:\n    jmp *(_real_winmm + 348)\n");
__asm__(".text\n.globl _midiStreamStop\n_midiStreamStop:\n    jmp *(_real_winmm + 352)\n");
__asm__(".text\n.globl _mixerClose\n_mixerClose:\n    jmp *(_real_winmm + 356)\n");
__asm__(".text\n.globl _mixerGetControlDetailsA\n_mixerGetControlDetailsA:\n    jmp *(_real_winmm + 360)\n");
__asm__(".text\n.globl _mixerGetControlDetailsW\n_mixerGetControlDetailsW:\n    jmp *(_real_winmm + 364)\n");
__asm__(".text\n.globl _mixerGetDevCapsA\n_mixerGetDevCapsA:\n    jmp *(_real_winmm + 368)\n");
__asm__(".text\n.globl _mixerGetDevCapsW\n_mixerGetDevCapsW:\n    jmp *(_real_winmm + 372)\n");
__asm__(".text\n.globl _mixerGetID\n_mixerGetID:\n    jmp *(_real_winmm + 376)\n");
__asm__(".text\n.globl _mixerGetLineControlsA\n_mixerGetLineControlsA:\n    jmp *(_real_winmm + 380)\n");
__asm__(".text\n.globl _mixerGetLineControlsW\n_mixerGetLineControlsW:\n    jmp *(_real_winmm + 384)\n");
__asm__(".text\n.globl _mixerGetLineInfoA\n_mixerGetLineInfoA:\n    jmp *(_real_winmm + 388)\n");
__asm__(".text\n.globl _mixerGetLineInfoW\n_mixerGetLineInfoW:\n    jmp *(_real_winmm + 392)\n");
__asm__(".text\n.globl _mixerGetNumDevs\n_mixerGetNumDevs:\n    jmp *(_real_winmm + 396)\n");
__asm__(".text\n.globl _mixerMessage\n_mixerMessage:\n    jmp *(_real_winmm + 400)\n");
__asm__(".text\n.globl _mixerOpen\n_mixerOpen:\n    jmp *(_real_winmm + 404)\n");
__asm__(".text\n.globl _mixerSetControlDetails\n_mixerSetControlDetails:\n    jmp *(_real_winmm + 408)\n");
__asm__(".text\n.globl _mmioAdvance\n_mmioAdvance:\n    jmp *(_real_winmm + 412)\n");
__asm__(".text\n.globl _mmioAscend\n_mmioAscend:\n    jmp *(_real_winmm + 416)\n");
__asm__(".text\n.globl _mmioClose\n_mmioClose:\n    jmp *(_real_winmm + 420)\n");
__asm__(".text\n.globl _mmioCreateChunk\n_mmioCreateChunk:\n    jmp *(_real_winmm + 424)\n");
__asm__(".text\n.globl _mmioDescend\n_mmioDescend:\n    jmp *(_real_winmm + 428)\n");
__asm__(".text\n.globl _mmioFlush\n_mmioFlush:\n    jmp *(_real_winmm + 432)\n");
__asm__(".text\n.globl _mmioGetInfo\n_mmioGetInfo:\n    jmp *(_real_winmm + 436)\n");
__asm__(".text\n.globl _mmioInstallIOProcA\n_mmioInstallIOProcA:\n    jmp *(_real_winmm + 440)\n");
__asm__(".text\n.globl _mmioInstallIOProcW\n_mmioInstallIOProcW:\n    jmp *(_real_winmm + 444)\n");
__asm__(".text\n.globl _mmioOpenA\n_mmioOpenA:\n    jmp *(_real_winmm + 448)\n");
__asm__(".text\n.globl _mmioOpenW\n_mmioOpenW:\n    jmp *(_real_winmm + 452)\n");
__asm__(".text\n.globl _mmioRead\n_mmioRead:\n    jmp *(_real_winmm + 456)\n");
__asm__(".text\n.globl _mmioRenameA\n_mmioRenameA:\n    jmp *(_real_winmm + 460)\n");
__asm__(".text\n.globl _mmioRenameW\n_mmioRenameW:\n    jmp *(_real_winmm + 464)\n");
__asm__(".text\n.globl _mmioSeek\n_mmioSeek:\n    jmp *(_real_winmm + 468)\n");
__asm__(".text\n.globl _mmioSendMessage\n_mmioSendMessage:\n    jmp *(_real_winmm + 472)\n");
__asm__(".text\n.globl _mmioSetBuffer\n_mmioSetBuffer:\n    jmp *(_real_winmm + 476)\n");
__asm__(".text\n.globl _mmioSetInfo\n_mmioSetInfo:\n    jmp *(_real_winmm + 480)\n");
__asm__(".text\n.globl _mmioStringToFOURCCA\n_mmioStringToFOURCCA:\n    jmp *(_real_winmm + 484)\n");
__asm__(".text\n.globl _mmioStringToFOURCCW\n_mmioStringToFOURCCW:\n    jmp *(_real_winmm + 488)\n");
__asm__(".text\n.globl _mmioWrite\n_mmioWrite:\n    jmp *(_real_winmm + 492)\n");
__asm__(".text\n.globl _mmsystemGetVersion\n_mmsystemGetVersion:\n    jmp *(_real_winmm + 496)\n");
__asm__(".text\n.globl _sndPlaySoundA\n_sndPlaySoundA:\n    jmp *(_real_winmm + 500)\n");
__asm__(".text\n.globl _sndPlaySoundW\n_sndPlaySoundW:\n    jmp *(_real_winmm + 504)\n");
__asm__(".text\n.globl _timeBeginPeriod\n_timeBeginPeriod:\n    jmp *(_real_winmm + 508)\n");
__asm__(".text\n.globl _timeEndPeriod\n_timeEndPeriod:\n    jmp *(_real_winmm + 512)\n");
__asm__(".text\n.globl _timeGetDevCaps\n_timeGetDevCaps:\n    jmp *(_real_winmm + 516)\n");
__asm__(".text\n.globl _timeGetSystemTime\n_timeGetSystemTime:\n    jmp *(_real_winmm + 520)\n");
__asm__(".text\n.globl _timeGetTime\n_timeGetTime:\n    jmp *(_real_winmm + 524)\n");
__asm__(".text\n.globl _timeKillEvent\n_timeKillEvent:\n    jmp *(_real_winmm + 528)\n");
__asm__(".text\n.globl _timeSetEvent\n_timeSetEvent:\n    jmp *(_real_winmm + 532)\n");
__asm__(".text\n.globl _waveInAddBuffer\n_waveInAddBuffer:\n    jmp *(_real_winmm + 536)\n");
__asm__(".text\n.globl _waveInClose\n_waveInClose:\n    jmp *(_real_winmm + 540)\n");
__asm__(".text\n.globl _waveInGetDevCapsA\n_waveInGetDevCapsA:\n    jmp *(_real_winmm + 544)\n");
__asm__(".text\n.globl _waveInGetDevCapsW\n_waveInGetDevCapsW:\n    jmp *(_real_winmm + 548)\n");
__asm__(".text\n.globl _waveInGetErrorTextA\n_waveInGetErrorTextA:\n    jmp *(_real_winmm + 552)\n");
__asm__(".text\n.globl _waveInGetErrorTextW\n_waveInGetErrorTextW:\n    jmp *(_real_winmm + 556)\n");
__asm__(".text\n.globl _waveInGetID\n_waveInGetID:\n    jmp *(_real_winmm + 560)\n");
__asm__(".text\n.globl _waveInGetNumDevs\n_waveInGetNumDevs:\n    jmp *(_real_winmm + 564)\n");
__asm__(".text\n.globl _waveInGetPosition\n_waveInGetPosition:\n    jmp *(_real_winmm + 568)\n");
__asm__(".text\n.globl _waveInMessage\n_waveInMessage:\n    jmp *(_real_winmm + 572)\n");
__asm__(".text\n.globl _waveInOpen\n_waveInOpen:\n    jmp *(_real_winmm + 576)\n");
__asm__(".text\n.globl _waveInPrepareHeader\n_waveInPrepareHeader:\n    jmp *(_real_winmm + 580)\n");
__asm__(".text\n.globl _waveInReset\n_waveInReset:\n    jmp *(_real_winmm + 584)\n");
__asm__(".text\n.globl _waveInStart\n_waveInStart:\n    jmp *(_real_winmm + 588)\n");
__asm__(".text\n.globl _waveInStop\n_waveInStop:\n    jmp *(_real_winmm + 592)\n");
__asm__(".text\n.globl _waveInUnprepareHeader\n_waveInUnprepareHeader:\n    jmp *(_real_winmm + 596)\n");
__asm__(".text\n.globl _waveOutBreakLoop\n_waveOutBreakLoop:\n    jmp *(_real_winmm + 600)\n");
__asm__(".text\n.globl _waveOutClose\n_waveOutClose:\n    jmp *(_real_winmm + 604)\n");
__asm__(".text\n.globl _waveOutGetDevCapsA\n_waveOutGetDevCapsA:\n    jmp *(_real_winmm + 608)\n");
__asm__(".text\n.globl _waveOutGetDevCapsW\n_waveOutGetDevCapsW:\n    jmp *(_real_winmm + 612)\n");
__asm__(".text\n.globl _waveOutGetErrorTextA\n_waveOutGetErrorTextA:\n    jmp *(_real_winmm + 616)\n");
__asm__(".text\n.globl _waveOutGetErrorTextW\n_waveOutGetErrorTextW:\n    jmp *(_real_winmm + 620)\n");
__asm__(".text\n.globl _waveOutGetID\n_waveOutGetID:\n    jmp *(_real_winmm + 624)\n");
__asm__(".text\n.globl _waveOutGetNumDevs\n_waveOutGetNumDevs:\n    jmp *(_real_winmm + 628)\n");
__asm__(".text\n.globl _waveOutGetPitch\n_waveOutGetPitch:\n    jmp *(_real_winmm + 632)\n");
__asm__(".text\n.globl _waveOutGetPlaybackRate\n_waveOutGetPlaybackRate:\n    jmp *(_real_winmm + 636)\n");
__asm__(".text\n.globl _waveOutGetPosition\n_waveOutGetPosition:\n    jmp *(_real_winmm + 640)\n");
__asm__(".text\n.globl _waveOutGetVolume\n_waveOutGetVolume:\n    jmp *(_real_winmm + 644)\n");
__asm__(".text\n.globl _waveOutMessage\n_waveOutMessage:\n    jmp *(_real_winmm + 648)\n");
__asm__(".text\n.globl _waveOutOpen\n_waveOutOpen:\n    jmp *(_real_winmm + 652)\n");
__asm__(".text\n.globl _waveOutPause\n_waveOutPause:\n    jmp *(_real_winmm + 656)\n");
__asm__(".text\n.globl _waveOutPrepareHeader\n_waveOutPrepareHeader:\n    jmp *(_real_winmm + 660)\n");
__asm__(".text\n.globl _waveOutReset\n_waveOutReset:\n    jmp *(_real_winmm + 664)\n");
__asm__(".text\n.globl _waveOutRestart\n_waveOutRestart:\n    jmp *(_real_winmm + 668)\n");
__asm__(".text\n.globl _waveOutSetPitch\n_waveOutSetPitch:\n    jmp *(_real_winmm + 672)\n");
__asm__(".text\n.globl _waveOutSetPlaybackRate\n_waveOutSetPlaybackRate:\n    jmp *(_real_winmm + 676)\n");
__asm__(".text\n.globl _waveOutSetVolume\n_waveOutSetVolume:\n    jmp *(_real_winmm + 680)\n");
__asm__(".text\n.globl _waveOutUnprepareHeader\n_waveOutUnprepareHeader:\n    jmp *(_real_winmm + 684)\n");
__asm__(".text\n.globl _waveOutWrite\n_waveOutWrite:\n    jmp *(_real_winmm + 688)\n");

int load_real_winmm(void)
{
    char path[MAX_PATH];
    UINT length = GetSystemDirectoryA(path, MAX_PATH);
    HMODULE module;
    int i;

    if (length == 0 || length > MAX_PATH - 11) return 0;
    lstrcatA(path, "\\winmm.dll");
    module = LoadLibraryA(path);
    if (!module) return 0;

    for (i = 0; i < 173; i++) real_winmm[i] = GetProcAddress(module, names[i]);
    return 1;
}
