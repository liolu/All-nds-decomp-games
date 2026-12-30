/* compiler: 1.2/sp3  */
/* func_02093398 from castlevania-portrait-of-ruin/src/auto/func_02093398.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b8974();
extern s32 data_021f8a24;
extern M2C_UNK data_021f8a28;
extern M2C_UNK func_020b9d90;
extern M2C_UNK func_020b9d44;
void func_020b9a74(void *arg0) {
    if (data_021f8a24 == 0) {
        func_020b8974(&data_021f8a28, 0);
        data_021f8a24 = 1;
    }
    (*(M2C_UNK **) ((s8 *) (arg0) + (8)))    = &func_020b9d44;
    (*(void **) ((s8 *) (arg0) + (0xC)))     = arg0;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x14))) = &func_020b9d90;
    (*(void **) ((s8 *) (arg0) + (0x18)))    = arg0;
    (*(s32 *) ((s8 *) (arg0) + (0x44)))      = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x48)))      = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x24)))      = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) & ~1);
    (*(s32 *) ((s8 *) (arg0) + (0x24)))      = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) & ~2);
}
