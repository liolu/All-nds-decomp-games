/* compiler: 2.0/sp2p2  */
/* func_02040af0 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02040af0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0203d7d4();
extern M2C_UNK data_020e3630;
extern M2C_UNK data_020e3654;
extern M2C_UNK data_020e367c;
extern M2C_UNK data_020e36b4;
extern M2C_UNK data_0210afe0;
void func_0203d9e8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK *arg4) {
    s32 temp_ip;
    s32 temp_r2;
    void *temp_r6;

    if ((arg1 < 0) || (arg1 >= 6)) {
        func_0203d7d4(&data_020e3630);
        return;
    }
    if ((arg0 < 0) || (arg0 >= 8)) {
        func_0203d7d4(&data_020e3654);
        return;
    }
    temp_ip = (arg0 * 0x48) + (s32) &data_0210afe0;
    temp_r2 = arg1 * 0xC;
    temp_r6 = temp_ip + temp_r2;
    if (*(s32 *) ((s8 *) temp_ip + temp_r2) != 0) {
        func_0203d7d4(&data_020e367c);
    }
    (*(s32 *) ((s8 *) (temp_r6) + (0))) = arg2;
    (*(s32 *) ((s8 *) (temp_r6) + (4))) = arg3;
    if (arg4 != 0) {
        (*(M2C_UNK **) ((s8 *) (temp_r6) + (8))) = arg4;
        return;
    }
    (*(M2C_UNK **) ((s8 *) (temp_r6) + (8))) = &data_020e36b4;
}
