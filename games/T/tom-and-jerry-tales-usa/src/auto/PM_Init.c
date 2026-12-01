/* PM_Init from projets/heroes-of-mana/src/auto/PM_Init.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern u8 PMi_IsInit;
typedef struct {
    u16 a;
    u16 b;
    u32 c;
} E8;
extern E8 PMi_RegisterBuffer[5];
extern u8 PMi_Mutex;
extern void PMi_CommonCallback(void);
extern void PXI_Init(void);
extern s32 PXI_IsCallbackReady(s32 a, s32 b);
extern void PXI_SetFifoRecvCallback(s32 a, void *cb);
extern void OS_InitMutex(void *);
void PM_Init(void) {
    s32 i;
    if (*(u16 *) &PMi_IsInit != 0) {
        return;
    }
    *(u16 *) &PMi_IsInit          = 1;
    *(s32 *) (&PMi_IsInit + 0x18) = 0;
    *(s32 *) (&PMi_IsInit + 0x1C) = 0;
    PXI_Init();
    while (!PXI_IsCallbackReady(8, 1)) {
    }
    PXI_SetFifoRecvCallback(8, PMi_CommonCallback);
    for (i = 0; i < 5; i++) {
        PMi_RegisterBuffer[i].a = 0;
    }
    OS_InitMutex(&PMi_Mutex);
    *(s32 *) (&PMi_IsInit + 0x10) = *(s32 *) 0x027FFC3C;
}
