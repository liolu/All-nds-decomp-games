/* compiler: 1.2/sp3  */
/* func_0200769c from heroes-of-mana/src/auto/func_0200769c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b7570(M2C_UNK *, M2C_UNK *);
extern M2C_UNK func_020c2884(M2C_UNK *);
extern M2C_UNK func_020b8c98(M2C_UNK *);
extern M2C_UNK func_020bb5ac(M2C_UNK *, M2C_UNK);
extern M2C_UNK func_020bbd40(M2C_UNK);
extern M2C_UNK func_020b75fc(M2C_UNK *, M2C_UNK);
extern M2C_UNK func_020c752c(void *);
extern s32 data_021f876c;
extern M2C_UNK *data_021f8774;
extern M2C_UNK data_021f8778;
extern M2C_UNK data_021f8784;
extern M2C_UNK data_021f879c;
extern M2C_UNK data_021f8920;
extern M2C_UNK data_021f8b20;
extern M2C_UNK data_021f900c;
void func_020bbe14(M2C_UNK arg0, M2C_UNK arg1) {
    u8 *var_r4;
    s32 var_r8;
    u8 *var_r7;
    s32 var_r8_2;

    if (data_021f876c != 0) {
        func_020bbd40(arg1);
        return;
    }
    data_021f876c = 1;
    func_020b75fc(&data_021f8778, 0);
    var_r7 = (u8 *) &data_021f879c;
    var_r8 = 0;
    do {
        func_020b7570(&data_021f8778, (M2C_UNK *) var_r7);
        var_r8 += 1;
        var_r7 += 0x30;
    } while (var_r8 < 8);
    func_020c2884(&data_021f8784);
    var_r4        = (u8 *) &data_021f900c;
    data_021f8774 = (M2C_UNK *) &data_021f8920;
    var_r8_2      = 0;
    do {
        (*(s32 *) ((s8 *) (var_r4) + (0x110))) = (s32) ((*(s32 *) ((s8 *) (var_r4) + (0x110))) & ~1);
        func_020c752c(var_r4 + 0x5C);
        func_020b8c98((M2C_UNK *) var_r4);
        (*(s32 *) ((s8 *) (var_r4) + (0x148))) = var_r8_2;
        (*(s8 *) ((s8 *) (var_r4) + (0x124)))  = 0;
        (*(s32 *) ((s8 *) (var_r4) + (0x12C))) = 0;
        (*(s32 *) ((s8 *) (var_r4) + (0x130))) = 0;
        var_r8_2 += 1;
        (*(s32 *) ((s8 *) (var_r4) + (0x120))) = 0;
        var_r4 += 0x170;
    } while (var_r8_2 < 4);
    func_020bbd40(arg1);
    func_020bb5ac(&data_021f8b20, arg0);
}
