/* compiler: 1.2/sp3  */
/* func_0200769c from heroes-of-mana/src/auto/func_0200769c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b7284(M2C_UNK *, M2C_UNK *);
extern M2C_UNK func_020c2598(M2C_UNK *);
extern M2C_UNK func_020b89ac(M2C_UNK *);
extern M2C_UNK func_020bb2c0(M2C_UNK *, M2C_UNK);
extern M2C_UNK func_020bba54(M2C_UNK);
extern M2C_UNK func_020b7310(M2C_UNK *, M2C_UNK);
extern M2C_UNK func_020c7240(void *);
extern s32 data_021f86ec;
extern M2C_UNK *data_021f86f4;
extern M2C_UNK data_021f86f8;
extern M2C_UNK data_021f8704;
extern M2C_UNK data_021f871c;
extern M2C_UNK data_021f88a0;
extern M2C_UNK data_021f8aa0;
extern M2C_UNK data_021f8f8c;
void func_020bbb28(M2C_UNK arg0, M2C_UNK arg1) {
    u8 *var_r4;
    s32 var_r8;
    u8 *var_r7;
    s32 var_r8_2;

    if (data_021f86ec != 0) {
        func_020bba54(arg1);
        return;
    }
    data_021f86ec = 1;
    func_020b7310(&data_021f86f8, 0);
    var_r7 = (u8 *) &data_021f871c;
    var_r8 = 0;
    do {
        func_020b7284(&data_021f86f8, (M2C_UNK *) var_r7);
        var_r8 += 1;
        var_r7 += 0x30;
    } while (var_r8 < 8);
    func_020c2598(&data_021f8704);
    var_r4        = (u8 *) &data_021f8f8c;
    data_021f86f4 = (M2C_UNK *) &data_021f88a0;
    var_r8_2      = 0;
    do {
        (*(s32 *) ((s8 *) (var_r4) + (0x110))) = (s32) ((*(s32 *) ((s8 *) (var_r4) + (0x110))) & ~1);
        func_020c7240(var_r4 + 0x5C);
        func_020b89ac((M2C_UNK *) var_r4);
        (*(s32 *) ((s8 *) (var_r4) + (0x148))) = var_r8_2;
        (*(s8 *) ((s8 *) (var_r4) + (0x124)))  = 0;
        (*(s32 *) ((s8 *) (var_r4) + (0x12C))) = 0;
        (*(s32 *) ((s8 *) (var_r4) + (0x130))) = 0;
        var_r8_2 += 1;
        (*(s32 *) ((s8 *) (var_r4) + (0x120))) = 0;
        var_r4 += 0x170;
    } while (var_r8_2 < 4);
    func_020bba54(arg1);
    func_020bb2c0(&data_021f8aa0, arg0);
}
