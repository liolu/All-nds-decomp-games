/* compiler: 2.0/sp1p5 -O2,p */
/* func_020434ec from valkyrie-profile-covenant-of-the-plume/src/auto/func_020434ec.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020420e0(s32, s16);
void func_0204068c(void *arg0, s32 arg1) {
    s16 var_r0;
    s32 var_r1;
    s32 var_r5;

    var_r1 = arg1;
    if (arg0 == ((void *) 0)) {
        return;
    }
    if (var_r1 >= 0) {
        var_r1 = 0;
    }
    var_r0 = (s16) var_r1;
    if ((s32) (s16) var_r1 <= -999) {
        var_r0 = 0xFFFFFC19;
    }
    (*(s16 *) ((s8 *) (arg0) + (0x18))) = var_r0;
    var_r5                              = 0;
    if ((s32) (*(s8 *) ((s8 *) (arg0) + (2))) <= 0) {
        return;
    }
    do {
        func_020420e0((*(s32 *) ((s8 *) ((arg0 + (var_r5 * 4))) + (0x20))), (*(s16 *) ((s8 *) (arg0) + (0x18))));
        var_r5 += 1;
    } while (var_r5 < (s32) (*(s8 *) ((s8 *) (arg0) + (2))));
}
