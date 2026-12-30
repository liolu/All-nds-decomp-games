/* compiler: 1.2/sp3  */
/* func_0200769c from heroes-of-mana/src/auto/func_0200769c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b9328(M2C_UNK *, M2C_UNK *);
extern M2C_UNK func_020c463c(M2C_UNK *);
extern M2C_UNK func_020baa50(M2C_UNK *);
extern M2C_UNK func_020bd364(M2C_UNK *, M2C_UNK);
extern M2C_UNK func_020bdaf8(M2C_UNK);
extern M2C_UNK func_020b93b4(M2C_UNK *, M2C_UNK);
extern M2C_UNK func_020c93e8(void *);
extern s32 data_021fbc2c;
extern M2C_UNK *data_021fbc34;
extern M2C_UNK data_021fbc38;
extern M2C_UNK data_021fbc44;
extern M2C_UNK data_021fbc5c;
extern M2C_UNK data_021fbde0;
extern M2C_UNK data_021fbfe0;
extern M2C_UNK data_021fc4cc;
void func_020bdbcc(M2C_UNK arg0, M2C_UNK arg1) {
    u8 *var_r4;
    s32 var_r8;
    u8 *var_r7;
    s32 var_r8_2;

    if (data_021fbc2c != 0) {
        func_020bdaf8(arg1);
        return;
    }
    data_021fbc2c = 1;
    func_020b93b4(&data_021fbc38, 0);
    var_r7 = (u8 *) &data_021fbc5c;
    var_r8 = 0;
    do {
        func_020b9328(&data_021fbc38, (M2C_UNK *) var_r7);
        var_r8 += 1;
        var_r7 += 0x30;
    } while (var_r8 < 8);
    func_020c463c(&data_021fbc44);
    var_r4        = (u8 *) &data_021fc4cc;
    data_021fbc34 = (M2C_UNK *) &data_021fbde0;
    var_r8_2      = 0;
    do {
        (*(s32 *) ((s8 *) (var_r4) + (0x110))) = (s32) ((*(s32 *) ((s8 *) (var_r4) + (0x110))) & ~1);
        func_020c93e8(var_r4 + 0x5C);
        func_020baa50((M2C_UNK *) var_r4);
        (*(s32 *) ((s8 *) (var_r4) + (0x148))) = var_r8_2;
        (*(s8 *) ((s8 *) (var_r4) + (0x124)))  = 0;
        (*(s32 *) ((s8 *) (var_r4) + (0x12C))) = 0;
        (*(s32 *) ((s8 *) (var_r4) + (0x130))) = 0;
        var_r8_2 += 1;
        (*(s32 *) ((s8 *) (var_r4) + (0x120))) = 0;
        var_r4 += 0x170;
    } while (var_r8_2 < 4);
    func_020bdaf8(arg1);
    func_020bd364(&data_021fbfe0, arg0);
}
