/* compiler: 1.2/sp2p3  */
/* func_02009134 from atama-de-do-kotencotenco/src/donor/func_02009134.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020c4778();
extern s32 func_020c47c0();
extern M2C_UNK func_020c4818();
extern s32 func_020c48e8(s32);
extern M2C_UNK func_020c4aac(M2C_UNK);
extern s32 func_020c4d50(M2C_UNK);
s32 func_020c4cb4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    if (func_020c4778() == 0) {
        return 0;
    }
    temp_r0_3 = func_020c47c0();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    temp_r0_4 = arg0 & 1;
    if (temp_r0_4 == 0) {
        return 0;
    }
    if (func_020c48e8(temp_r0_4) > 0) {
        do {

        } while (func_020c4d50(0) != 0);
        temp_r0_2 = func_020c47c0();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_020c4aac(1);
block_12:
    func_020c4818();
    do {
        func_020c4d50(1);
        temp_r0 = func_020c47c0();
    } while (temp_r0 == 0);
    return temp_r0;
}
