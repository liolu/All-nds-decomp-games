/* compiler: 2.0/sp2p2  */
/* func_02041f14 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02041f14.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02011df4();
extern M2C_UNK func_02011f0c();
extern M2C_UNK data_0210b95c;
extern M2C_UNK data_0210be84;
void func_0203f01c(void *arg0, void *arg1) {
    s8 temp_r1;

    if (arg1 == ((void *) 0)) {
        func_02011df4(arg0, &data_0210be84);
    } else {
        temp_r1 = (*(s8 *) ((s8 *) (arg1) + (0)));
        if (temp_r1 == 0) {
            func_02011df4(arg0, &data_0210be84);
        } else if (temp_r1 == 0x5C) {
            (*(s8 *) ((s8 *) (arg0) + (0))) = (s8) (*(s8 *) ((s8 *) (&data_0210b95c) + (0x528)));
            (*(s8 *) ((s8 *) (arg0) + (1))) = (s8) (*(s8 *) ((s8 *) (&data_0210b95c) + (0x529)));
            (*(s8 *) ((s8 *) (arg0) + (2))) = 0;
        } else if ((*(s8 *) ((s8 *) (arg1) + (1))) == 0x3A) {
            (*(s8 *) ((s8 *) (arg0) + (0))) = 0;
        } else {
            func_02011df4(arg0, &data_0210be84);
        }
    }
    if (arg1 == ((void *) 0)) {
        return;
    }
    func_02011f0c(arg0, arg1);
}
