/* compiler: 2.0/sp2p2  */
/* func_02043a30 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02043a30.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020409c4();
extern s32 func_02040b2c();
extern M2C_UNK func_02040b80();
extern M2C_UNK func_02048c48();
extern M2C_UNK data_020e3ea4;
extern M2C_UNK data_020e3ec8;
extern M2C_UNK data_020e3eec;
s32 func_02040bd0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    if (arg0 == 0) {
        func_020409c4(0, &data_020e3ea4);
        return 0;
    }
    if (arg2 != 0) {
        func_020409c4(0, &data_020e3ec8);
        return 0;
    }
    temp_r0 = func_02040b2c();
    if (temp_r0 == 0) {
        func_020409c4(0, &data_020e3eec);
        return 0;
    }
    func_02048c48(temp_r0 + 0x1C, 0x12, arg0);
    func_02040b80(temp_r0);
    return temp_r0;
}
