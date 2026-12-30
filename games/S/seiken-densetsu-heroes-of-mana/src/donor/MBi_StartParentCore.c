/* compiler: 1.2/b56 -O4,s */
/* func_020ad914 from castlevania-portrait-of-ruin/src/auto/func_020ad914.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 OS_DisableInterrupts();
extern M2C_UNK OS_RestoreInterrupts();
extern M2C_UNK MIi_CpuClear16();
extern M2C_UNK MI_CpuFill8();
extern s32 PXI_IsCallbackReady();
extern M2C_UNK MB_CommSetParentStateCallback();
extern M2C_UNK MB_InitSendGameInfoStatus();
extern s32 MBi_StartCommon();
extern M2C_UNK MBi_SetParentPieceBuffer();
extern M2C_UNK MBi_SetChildMPMaxSize();
extern s32 wmBuf;
extern void *p_mbi_param;
extern void *mbc;
extern M2C_UNK MBi_CommParentCallback;
extern M2C_UNK MBi_ParentCallback;
s32 MBi_StartParentCore(s16 arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r5;
    void *temp_r1;

    temp_r0                                    = OS_DisableInterrupts();
    (*(s16 *) ((s8 *) (p_mbi_param) + (0x32))) = arg0;
    wmBuf                                      = (s32) (mbc + 0x7D1F) & ~0x1F;
    temp_r5_2                                  = (*(s32 *) ((s8 *) (mbc) + (0x14E4)));
    MIi_CpuClear16(0, mbc + 0x1340, 0x69C0);
    MB_CommSetParentStateCallback(temp_r5_2);
    (*(s32 *) ((s8 *) (mbc) + (0x1318))) = (s32) ((*(u16 *) ((s8 *) (p_mbi_param) + (0x500))) - 6);
    MBi_SetChildMPMaxSize((*(u16 *) ((s8 *) (p_mbi_param) + (0x502))));
    MBi_SetParentPieceBuffer(mbc + 0x1538);
    var_r5 = 0;
    do {
        (*(s32 *) ((s8 *) ((mbc + (var_r5 * 4))) + (0x14E8))) = 0;
        temp_r1                                               = mbc + var_r5 + 0x1000;
        var_r5 += 1;
        (*(s8 *) ((s8 *) (temp_r1) + (0x526))) = -1;
    } while (var_r5 < 0xF);
    (*(s8 *) ((s8 *) (mbc) + (0x1524))) = 0;
    MIi_CpuClear16(0, mbc + 0x1788, 0x5D40);
    MI_CpuFill8(mbc + 0x1754, 0, 0x1E);
    (*(s16 *) ((s8 *) (p_mbi_param) + (0x524)))      = 1;
    (*(M2C_UNK **) ((s8 *) (p_mbi_param) + (0x51C))) = &MBi_CommParentCallback;
    (*(M2C_UNK **) ((s8 *) (p_mbi_param) + (0x508))) = &MBi_ParentCallback;
    (*(u16 *) ((s8 *) (p_mbi_param) + (0x34)))       = (u16) (*(u16 *) ((s8 *) (p_mbi_param) + (0x500)));
    (*(s16 *) ((s8 *) (p_mbi_param) + (0x518)))      = (s16) (((*(u16 *) ((s8 *) (p_mbi_param) + (0x34))) + 0x23) & ~0x1F);
    (*(u16 *) ((s8 *) (p_mbi_param) + (0x36)))       = (u16) (*(u16 *) ((s8 *) (p_mbi_param) + (0x502)));
    (*(s16 *) ((s8 *) (p_mbi_param) + (0x51A))) =
        (s16) ((((((*(u16 *) ((s8 *) (p_mbi_param) + (0x36))) + 0xE) * 0xF) + 0x29) & ~0x1F) * 2);
    MB_InitSendGameInfoStatus();
    temp_r5 = MBi_StartCommon();
    OS_RestoreInterrupts(temp_r0);
    (*(s32 *) ((s8 *) (mbc) + (0x74C8))) = PXI_IsCallbackReady(0xF, 1);
    return temp_r5;
}
