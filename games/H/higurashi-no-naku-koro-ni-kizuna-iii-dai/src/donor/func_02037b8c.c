/* compiler: 2.0/sp2p2  */
/* func_0203acb0 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203acb0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02036334();
extern M2C_UNK func_0203635c();
extern M2C_UNK func_02036368();
extern M2C_UNK func_020376f8();
extern M2C_UNK func_02037d1c();
extern M2C_UNK func_02038ea4();
extern M2C_UNK func_0203a0f8();
extern M2C_UNK func_0203a2a0();
extern M2C_UNK func_0203c0b4();
extern M2C_UNK func_0203cd34();
extern M2C_UNK func_0203d5bc();
extern M2C_UNK func_0203d7d4();
extern M2C_UNK func_0203d8fc();
extern M2C_UNK func_0203dc90();
extern M2C_UNK func_0203eea8();
extern M2C_UNK func_02048bfc();
extern M2C_UNK func_02048c10();
extern M2C_UNK data_020e27ec;
extern M2C_UNK data_020e2838;
extern M2C_UNK data_02109a04;
extern s8 data_02109a1c;
void func_02037b8c(void) {
    s32 temp_r1;
    s32 var_r5;
    s8 *var_r6;

    if ((s32) (*(s32 *) ((s8 *) (&data_02109a04) + (0x10))) <= 0) {
        func_0203d7d4(&data_020e27ec);
        return;
    }
    temp_r1                                       = (*(s32 *) ((s8 *) (&data_02109a04) + (0x10))) - 1;
    (*(s32 *) ((s8 *) (&data_02109a04) + (0x10))) = temp_r1;
    if (temp_r1 != 0) {
        return;
    }
    func_0203a2a0();
    func_0203eea8();
    func_02048bfc();
    func_02038ea4();
    func_02048c10();
    func_0203635c();
    func_0203d8fc(2, 1);
    func_0203d8fc(4, (*(s32 *) ((s8 *) (&data_02109a04) + (0x14))));
    func_0203d8fc(5, (*(s32 *) ((s8 *) (&data_02109a04) + (8))));
    func_0203dc90();
    func_02037d1c();
    func_020376f8();
    func_0203cd34();
    func_0203c0b4();
    func_0203d5bc();
    func_02036368();
    func_02036334();
    var_r6 = &data_02109a1c;
    var_r5 = 0;
    do {
        if (*var_r6 != 0) {
            func_0203d7d4(&data_020e2838);
            func_0203a0f8(var_r6);
        }
        var_r5 += 1;
        var_r6 += 0xC4;
    } while (var_r5 < 4);
}
