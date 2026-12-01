/* func_02015b24 from projets/heroes-of-mana/src/auto/func_02015b24.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern s32 PMi_Lock();
extern M2C_UNK PMi_SendPxiData(s32);
extern M2C_UNK PMi_SetLCDPower(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK PMi_IsInit;
s32 PMi_SendSleepStart(s32 arg0, u32 arg1) {
    if (PMi_Lock() == 0) {
        return 1;
    }
    (*(s32 *) ((s8 *) (&PMi_IsInit) + (4))) = 0;
    PMi_SendPxiData(0x03006000);
    while ((*(volatile s32 *) ((s8 *) (&PMi_IsInit) + (4))) == 0) {
    }
    (*(s32 *) ((s8 *) (&PMi_IsInit) + (4))) = 0;
    (*(s32 *) ((s8 *) (&PMi_IsInit) + (8))) = 0;
    PMi_SetLCDPower(0, 2, 0, 0);
    PMi_SendPxiData((arg0 & 0xFF) | 0x02006100);
    PMi_SendPxiData(((arg1 << 16) >> 16) | 0x01010000);
    return 0;
}
