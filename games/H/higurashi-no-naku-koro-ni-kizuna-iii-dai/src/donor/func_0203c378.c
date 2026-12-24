/* compiler: 2.0/sp1p5  */
/* func_020bdfb0 from simpsons-game/src/auto/func_020bdfb0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0203c008(M2C_UNK, M2C_UNK);
extern M2C_UNK data_020e2ed4;
extern M2C_UNK data_020e2ee0;
extern M2C_UNK data_020e2efc;
extern M2C_UNK data_020e2f08;
void func_0203c378(s32 arg0) {
    if (arg0 == 0) {
        func_0203c008((s32) &data_020e2ed4, (s32) &data_020e2ee0);
        return;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (4))) == 0) {
        func_0203c008((s32) &data_020e2efc, (s32) &data_020e2f08);
        return;
    }
    (*(s32 *) ((s8 *) (arg0) + (0xC)))  = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x10))) = (s32) (*(s32 *) ((s8 *) (arg0) + (0x20)));
    (*(s32 *) ((s8 *) (arg0) + (0x14))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x18))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x28))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x2C))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x30))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x34))) = 0;
}
