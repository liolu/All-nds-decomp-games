/* compiler: 2.0/sp2p2  */
/* func_02045700 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02045700.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02042ee8();
extern M2C_UNK func_02044e1c();
s32 func_02042898(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r7;
    s32 var_r8;

    temp_r0 = (*(s32 *) ((s8 *) (arg0) + (0x1AC)));
    var_r4  = arg1;
    if (temp_r0 == 0xC) {
        return 0;
    }
    func_02042ee8((*(s32 *) ((s8 *) (arg0) + (0x1B0))), arg0 + 0x1E8, arg0 + 0x224, arg0 + 0x424, temp_r0 >> 2,
                  (*(s32 *) ((s8 *) (arg0) + (0))), (*(s32 *) ((s8 *) (arg0) + (0x1A4))));
    var_r7 = 0;
    var_r8 = 0;
    do {
        func_02044e1c((*(s32 *) ((s8 *) (arg0) + (0x1B4))), (*(s32 *) ((s8 *) (arg0) + (0))) + var_r8, 0, var_r4);
        var_r7 += 1;
        var_r4 += 0x40;
        var_r8 += 0x40;
    } while (var_r7 < 3);
    (*(s32 *) ((s8 *) (arg0) + (0x1AC))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x1AC))) + 1);
    return 0x60;
}
