#ifndef MB_WM_H
#define MB_WM_H

/* NitroSDK mb_wm_base.c, from the pokeheartgold decompilation (github.com/ctrl-cheeb-del/pokeheartgold); this game has an
   older version of the library, without the `ending` checks */
#include "m2c.h"

typedef struct MbParentControl {
    u8 unk_000[0x504];
    void *receive; // 0x504
    u8 unk_508[4];
    u8 sending; // 0x50C
    u8 unk_50D[11];
    u16 sendSize;                  // 0x518
    u16 receiveSize;               // 0x51A
    void (*callback)(int, void *); // 0x51C
    u8 unk_520[6];
    u16 ending;          // 0x526
    u16 active;          // 0x528
    u16 children;        // 0x52A
    volatile u16 option; // 0x52C
} MbParentControl;

typedef struct MbParentWork {
    u8 unk_0000[0x131C];
    u32 starting;  // 0x131C
    u32 alternate; // 0x1320
    u8 unk_1324[0x14E8 - 0x1324];
    u32 children[15]; // 0x14E8
    u8 unk_1524[0x74C8 - 0x1524];
    u32 delay; // 0x74C8
} MbParentWork;

typedef struct MbUserInfo {
    u32 words[32];
} MbUserInfo;

typedef struct MbEventHeader {
    u16 event, err, reason;
} MbEventHeader;

typedef struct MbScanEvent {
    u16 event, err, reason;
    u8 wlResult[2];
    u16 state; // 0x08
    u8 mac[6]; // 0x0A
    u8 unk_10[0x26];
    u16 extra;       // 0x36
    MbUserInfo user; // 0x38
} MbScanEvent;

typedef struct MbConnectEvent {
    u16 event, err, reason;
    u8 wlResult[2];
    u16 state; // 0x08
    u16 aid;   // 0x0A
} MbConnectEvent;

typedef struct MbScanRecord {
    u8 scanImage[0xC0];
    MbScanEvent scan; // 0xC0
    u8 unk_178[8];
} MbScanRecord;

typedef struct MbChild {
    u8 unk_000[0x40];
    u8 sendBuffer[0x400]; // 0x040
    u8 scanImage[0xC0];   // 0x440
    u32 unk_500;
    void *mpbuf; // 0x504
    u32 unk_508;
    u8 sending; // 0x50C
    u8 unk_50D[0xB];
    u16 sendSize;                // 0x518
    u16 recvSize;                // 0x51A
    void (*notify)(int, void *); // 0x51C
    void *connect;               // 0x520
    u16 unk_524;
    u16 ending;     // 0x526
    u16 active;     // 0x528
    u16 port;       // 0x52A
    u16 continuous; // 0x52C
    u8 unk_52E[0xB2];
    u16 count;    // 0x5E0
    u16 aid;      // 0x5E2
    int scanning; // 0x5E4
    int changing; // 0x5E8
    int index;    // 0x5EC
    u8 unk_5F0[0x10];
    MbScanRecord records[16]; // 0x600
} MbChild;

typedef char MbScanEventSize[(sizeof(MbScanEvent) == 0xB8) ? 1 : -1];
typedef char MbScanRecordSize[(sizeof(MbScanRecord) == 0x180) ? 1 : -1];
typedef char MbChildSize[(sizeof(MbChild) == 0x1E00) ? 1 : -1];

typedef struct MbGlobal {
    u16 dma; // 0x00
    u16 unk_02;
    u32 unk_04;
    union {
        u8 *bytes;
        MbParentControl *parentControl;
        MbChild *child;
    } work; // 0x08
    union {
        MbParentWork *parentWork;
    } parent; // 0x0C
    u8 unk_10[0x10];
    void *scanBuffer;    // 0x20
    u16 scanChannel;     // 0x24
    u16 scanTime;        // 0x26
    u8 scanMacFilter[6]; // 0x28
} MbGlobal;

typedef struct MbScanParam {
    u8 unk_00[4];
    u16 channel; // 0x04
} MbScanParam;

typedef struct MbConfig {
    u16 lifeTime[4]; // 0x00
    u16 *name;       // 0x08
    u32 option;      // 0x0C
} MbConfig;

typedef union MbEvent {
    struct {
        u16 api, error, state, unk_06, substate, disconnectedBitmap, unused[2], aid;
    } fields;

    struct {
        u8 unk_00[8];
        void *data;
    } data;
} MbEvent;

extern MbGlobal WM_DMA_NO;      /* state of the multiboot library */
extern u8 scanParam[];      /* the child's scan parameters: &WM_DMA_NO.scanBuffer */
extern MbConfig mbi_life_frame;

u16 WM_GetAllowedChannel(void);
int WM_SetIndCallback(void *);
int WM_SetLifeTime(void *, int, int, int, int);
int WM_SetParentParameter(void (*)(MbEvent *), void *);
int WM_SetBeaconIndication(void (*)(MbEvent *), int);
int WMi_StartParentEx(void (*)(MbEvent *), u32);
int WM_StartMPEx(void *, void *, u16, void *, u16, u16, int, int, int, int, int); /* WM_StartMPEx */
int WM_End(void *);
int WM_SetPortCallback(int, void *, void *);
int WM_StartScan(void *, void *);
int WM_StartConnectEx(void *, void *, void *, u16, u16);
void MBi_CheckWmErrcode(int, int);
void MBi_CommEnd(void);
void OS_Terminate(void); /* OS_Terminate */
void OS_SpinWait(u32);
void DC_InvalidateRange(void *, u32);
void MI_DmaCopy16(u32, const void *, void *, u32);
void MIi_CpuCopy16(const void *, void *, u32);
int changeScanChannel(MbScanParam *scan); /* changeScanChannel */
int MBi_IsSendEnabled(void);
void MBi_OnInitializeDone(void);
void MBi_ParentCallback(MbEvent *event);
void MBi_ChildPortCallback(u16 *p);
void MBi_ChildCallback(void *argument);

static inline void MBi_EndCommon(void *arg) {
    WM_DMA_NO.work.bytes[0x50d]                            = 0;
    *(u16 *) ((u8 *) WM_DMA_NO.parent.parentWork + 0x1316) = 0;
    (*(void (**)(u32, void *))(WM_DMA_NO.work.bytes + 0x51c))(17, arg);
}

#endif
