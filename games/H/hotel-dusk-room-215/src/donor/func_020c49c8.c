/* compiler: 1.2/sp2p3  */
/* func_02009134 from atama-de-do-kotencotenco/src/donor/func_02009134.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020c448c();
extern s32 func_020c44d4();
extern M2C_UNK func_020c452c();
extern s32 func_020c45fc(s32);
extern M2C_UNK func_020c47c0(M2C_UNK);
extern s32 func_020c4a64(M2C_UNK);
s32 func_020c49c8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    if (func_020c448c() == 0) {
        return 0;
    }
    temp_r0_3 = func_020c44d4();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    temp_r0_4 = arg0 & 1;
    if (temp_r0_4 == 0) {
        return 0;
    }
    if (func_020c45fc(temp_r0_4) > 0) {
        do {

        } while (func_020c4a64(0) != 0);
        temp_r0_2 = func_020c44d4();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_020c47c0(1);
block_12:
    func_020c452c();
    do {
        func_020c4a64(1);
        temp_r0 = func_020c44d4();
    } while (temp_r0 == 0);
    return temp_r0;
}
