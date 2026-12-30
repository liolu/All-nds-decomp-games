/* compiler: 1.2/b56  */
/* func_02117dc8 from advance-wars-dual-strike/src/auto/func_02117dc8.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c7610();
extern s32 func_020c77f4();
extern M2C_UNK func_020c781c();
extern u16 data_021feaf0;
extern M2C_UNK data_021feaf4;
extern M2C_UNK func_020cae70;
void func_020cade0(void) {
    if (data_021feaf0 != 0) {
        return;
    }
    data_021feaf0 = 1;
    func_020c7610();
    (*(s16 *) ((s8 *) (&data_021feaf4) + (0x32))) = 0;
    (*(s16 *) ((s8 *) (&data_021feaf4) + (0x36))) = 0;
    (*(s16 *) ((s8 *) (&data_021feaf4) + (0xC)))  = 0;
    (*(s32 *) ((s8 *) (&data_021feaf4) + (0)))    = 0;
    (*(s32 *) ((s8 *) (&data_021feaf4) + (0x10))) = 0;
    (*(s16 *) ((s8 *) (&data_021feaf4) + (0x30))) = 0;
    (*(s16 *) ((s8 *) (&data_021feaf4) + (0x34))) = 0;
    do {

    } while (func_020c77f4(6, 1) == 0);
    func_020c781c(6, &func_020cae70);
}
