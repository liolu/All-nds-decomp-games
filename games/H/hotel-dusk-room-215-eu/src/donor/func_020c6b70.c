/* compiler: 1.2/sp2p3  */
/* func_02009134 from atama-de-do-kotencotenco/src/donor/func_02009134.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020c6634();
extern s32 func_020c667c();
extern M2C_UNK func_020c66d4();
extern s32 func_020c67a4(s32);
extern M2C_UNK func_020c6968(M2C_UNK);
extern s32 func_020c6c0c(M2C_UNK);
s32 func_020c6b70(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    if (func_020c6634() == 0) {
        return 0;
    }
    temp_r0_3 = func_020c667c();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    temp_r0_4 = arg0 & 1;
    if (temp_r0_4 == 0) {
        return 0;
    }
    if (func_020c67a4(temp_r0_4) > 0) {
        do {

        } while (func_020c6c0c(0) != 0);
        temp_r0_2 = func_020c667c();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_020c6968(1);
block_12:
    func_020c66d4();
    do {
        func_020c6c0c(1);
        temp_r0 = func_020c667c();
    } while (temp_r0 == 0);
    return temp_r0;
}
