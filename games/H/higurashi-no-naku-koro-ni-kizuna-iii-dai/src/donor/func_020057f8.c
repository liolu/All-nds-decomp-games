/* compiler: 2.0/sp1p5  */
/* OS_InitTick from blue-dragon-awakened-shadow/src/auto/OS_InitTick.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK _Z19SetInterruptHandlerjPKv(M2C_UNK, M2C_UNK *);
extern M2C_UNK _Z24EnableSpecificInterruptsj(M2C_UNK);
extern M2C_UNK func_020057dc(M2C_UNK);
extern M2C_UNK data_020fc458;
extern M2C_UNK func_02005880;
void func_020057f8(void) {
    if ((*(u16 *) ((s8 *) (&data_020fc458) + (0))) != 0) {
        return;
    }
    (*(u16 *) ((s8 *) (&data_020fc458) + (0))) = 1U;
    func_020057dc(0);
    (*(s32 *) ((s8 *) (&data_020fc458) + (8)))       = 0;
    (*(s32 *) ((s8 *) (&data_020fc458) + (0xC)))     = 0;
    (*(s16 *) ((s8 *) ((void *) 0x04000102) + (0)))  = 0;
    (*(s16 *) ((s8 *) ((void *) 0x04000102) + (-2))) = 0;
    (*(s16 *) ((s8 *) ((void *) 0x04000102) + (0)))  = 0xC1;
    _Z19SetInterruptHandlerjPKv(8, &func_02005880);
    _Z24EnableSpecificInterruptsj(8);
    (*(s32 *) ((s8 *) (&data_020fc458) + (4))) = 0;
}
