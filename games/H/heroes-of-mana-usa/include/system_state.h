/* Shared state of system_state: structures used by several source files. */
#ifndef SYSTEM_STATE_H
#define SYSTEM_STATE_H

#include "m2c.h"

/* locale record holding the ctype component */
typedef struct MSLLocale {
    u8 pad_0[0x8];
    struct MSLCtypeComponent *ctype_cmpt_ptr;
} MSLLocale;

/* multibyte conversion functions */
typedef struct MSLCtypeComponent {
    void *decode_mb;
} MSLCtypeComponent;

/* sound system state, heap and current BGM */
typedef struct SoundWork {
    u32 bgmHandle;
    u32 seHandle;
    u8 arc[0x90];
    void *heapMemory;
    s32 soundHeap;
    s32 bgm;
    s32 seSetNo;
    u8 pad_A8[0x4];
    s32 flags; /* BGM volume: bits 0-6, SE volume: bits 7-13 */
} SoundWork;

/* touch panel library work */
typedef struct TPWork {
    u16 unk_0;
    u8 pad_2[0x2];
    void *callback;
    u16 calX;
    u16 calY;
    u16 calTouch;
    u16 calValidity;
    union {
        u16 index;
        s16 index_s16;
    };
    u16 unk_12;
    struct TPSamplingData *samplingBufs;
    u16 bufSize;
    u8 pad_1A[0x2];
    s32 unk_1C;
    s32 xDotSize;
    s32 xDotSizeInv;
    s32 unk_28;
    s32 yDotSize;
    s32 yDotSizeInv;
    union {
        u16 calibrate_flg;
        s16 calibrate_flg_s16;
    };
    union {
        u16 state;
        s16 state_s16;
    };
    union {
        u16 errorFlags;
        s16 errorFlags_s16;
    };
    union {
        u16 busyFlags;
        s16 busyFlags_s16;
    };
} TPWork;

/* auto sampling buffer entry */
typedef struct TPSamplingData {
    u8 pad_0[0x4];
    u16 unk_4;
    u8 pad_6[0x2];
} TPSamplingData;

/* power management work */
typedef struct PMWork {
    u8 pad_0[0x4];
    s32 sleepStartDone;
    s32 lcdPowerDone;
    void *preSleepList;
    u8 pad_10[0x4];
    void *postSleepList;
    s32 lock;
    void *callback;
    void *callbackArg;
    u32 *work;
} PMWork;

/* per request register read state */
typedef struct PMReadRegisterWork {
    u16 done;
    u8 pad_2[0x2];
    u16 *buffer;
} PMReadRegisterWork;

/* GBA cartridge pull-out work */
typedef struct CTRDGPulledOutWork {
    u8 pad_0[0x4];
    s32 unk_4;
    s32 unk_8;
    s32 isPulledOut;
    u8 pad_10[0x8];
    s32 userCallback;
} CTRDGPulledOutWork;

/* shared globals */
extern CTRDGPulledOutWork CTRDGi_PulledOutWork;
extern PMReadRegisterWork PMi_ReadRegisterWork[5];
extern TPWork TPi_Work;
extern SoundWork *gSoundWork;

#endif
