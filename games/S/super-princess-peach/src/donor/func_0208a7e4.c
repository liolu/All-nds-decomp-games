/* compiler: 1.2/sp2p3  */
/* func_0205d608 from children-of-mana/src/auto/func_0205d608.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020971c8();
extern s32 func_020973ac(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020973d4(M2C_UNK, M2C_UNK *);
extern u16 data_0215c518;
extern M2C_UNK data_0215c51c;
extern M2C_UNK func_0208a874;
void func_0208a7e4(void) {
    if (data_0215c518 != 0) {
        return;
    }
    data_0215c518 = 1;
    func_020971c8();
    (*(s16 *) ((s8 *) (&data_0215c51c) + (0x32))) = 0;
    (*(s16 *) ((s8 *) (&data_0215c51c) + (0x36))) = 0;
    (*(s16 *) ((s8 *) (&data_0215c51c) + (0xC)))  = 0;
    (*(s32 *) ((s8 *) (&data_0215c51c) + (0)))    = 0;
    (*(s32 *) ((s8 *) (&data_0215c51c) + (0x10))) = 0;
    (*(s16 *) ((s8 *) (&data_0215c51c) + (0x30))) = 0;
    (*(s16 *) ((s8 *) (&data_0215c51c) + (0x34))) = 0;
    do {

    } while (func_020973ac(6, 1) == 0);
    func_020973d4(6, &func_0208a874);
}
