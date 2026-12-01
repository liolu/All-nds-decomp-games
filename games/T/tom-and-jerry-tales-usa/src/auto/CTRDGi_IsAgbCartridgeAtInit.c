typedef unsigned char u8;

typedef unsigned long u32;

typedef struct {
    u8 unk0[5];
    u8 flag : 1;
} UnkStruct;

typedef unsigned short u16;

typedef volatile u16 vu16;

typedef int BOOL;

typedef int OSIntrMode;

typedef enum {
    MI_CTRDG_ROMCYCLE1_10 = 0,
    MI_CTRDG_ROMCYCLE1_8,
    MI_CTRDG_ROMCYCLE1_6,
    MI_CTRDG_ROMCYCLE1_18
} MICartridgeRomCycle1st;

typedef enum {
    MI_CTRDG_ROMCYCLE2_6 = 0,
    MI_CTRDG_ROMCYCLE2_4
} MICartridgeRomCycle2nd;

typedef struct {
    u32 startAddress;
    u8 nintendoLogo[0x9c];
    char titleName[12];
    u32 gameCode;
    u16 makerCode;
    u8 isRomCode;
    u8 machineCode;
    u8 deviceType;
    u8 exLsiID[3];
    u8 reserved_A[4];
    u8 softVersion;
    u8 complement;
    u16 moduleID;
} CTRDGHeader;

typedef struct {
    union {
        struct {
            u8 bitID;
            u8 numberID : 5;
            u8 : 2;
            u8 disableExLsiID : 1;
        };
        u16 raw;
    };
} CTRDGModuleID;

typedef struct {
    CTRDGModuleID moduleID;
    u8 exLsiID[3];
    u8 isAgbCartridge : 1;
    u8 detectPullOut : 1;
    u8 : 0;
    u16 makerCode;
    u32 gameCode;
} CTRDGModuleInfo;

typedef struct CTRDGRomCycle {
    MICartridgeRomCycle1st c1;
    MICartridgeRomCycle2nd c2;
} CTRDGRomCycle;

typedef struct CTRDGLockByProc {
    BOOL locked;
    OSIntrMode irq;
} CTRDGLockByProc;

typedef struct CTRDGWork {
    vu16 subpInitialized;
    u16 lockID;
} CTRDGWork;

extern void CTRDGi_LockByProcessor(int lockID, CTRDGLockByProc *info);

extern void CTRDGi_UnlockByProcessor(int lockID, CTRDGLockByProc *info);

extern void CTRDGi_ChangeLatestAccessCycle(CTRDGRomCycle *r);

extern void CTRDGi_RestoreAccessCycle(CTRDGRomCycle *r);

extern struct {
    BOOL enableFlag;
    CTRDGWork work;
} CTRDGi_EnableFlag;

/* func_02012500 from projets/rayman-rr/src/auto/func_02012500.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
u32 CTRDGi_IsAgbCartridgeAtInit(void) {
    UnkStruct *p = (UnkStruct *) 0x027FFC30;
    return p->flag;
}
