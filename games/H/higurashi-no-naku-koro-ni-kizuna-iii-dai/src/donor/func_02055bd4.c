/* compiler: 2.0/sp2p2  */
/* func_0202cb38 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0202cb38.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
extern s32 func_02055634();
extern void func_020552e8();
void func_02055bd4(void *arg0, void *arg1) {
    void **temp_r0;
    void *var_r4;
    void *temp_r5;
    void **var_r6;

    if ((*(u8 *) ((s8 *) (arg1) + (0xC))) == 1) {
        (*(s32 *) ((s8 *) (arg0) + (0xC))) -= func_02055634(arg1);
    }
    var_r6  = ((void *) 0);
    var_r4  = (*(void **) ((s8 *) (arg1) + (0)));
    temp_r5 = (*(void **) ((s8 *) (arg1) + (4)));
    if (temp_r5 != 0) {
        var_r6 = (*(void ***) ((s8 *) (temp_r5) + (4)));
    }
    (*(u8 *) ((s8 *) (arg1) + (0xC))) = 0U;
    if (var_r4 != 0) {
        if ((*(u8 *) ((s8 *) (var_r4) + (0xC))) == 0) {
            (*(void **) ((s8 *) (var_r4) + (4))) = temp_r5;
            (*(s32 *) ((s8 *) (var_r4) + (8))) += func_02055634(arg1);
            if (temp_r5 != 0) {
                (*(void **) ((s8 *) (temp_r5) + (0))) = var_r4;
            }
            if ((*(void **) ((s8 *) (var_r4) + (4))) == 0) {
                (*(void **) ((s8 *) (arg0) + (0x14))) = var_r4;
            }
        } else {
            var_r4 = arg1;
        }
    } else {
        var_r4 = arg1;
    }
    if (temp_r5 == 0) {
        return;
    }
    if ((*(u8 *) ((s8 *) (temp_r5) + (0xC))) != 0) {
        return;
    }
    (*(void ***) ((s8 *) (var_r4) + (4))) = (void **) (*(void ***) ((s8 *) (temp_r5) + (4)));
    (*(s32 *) ((s8 *) (var_r4) + (8))) += func_02055634(temp_r5);
    temp_r0 = (*(void ***) ((s8 *) (temp_r5) + (4)));
    if (temp_r0 != 0) {
        *temp_r0 = var_r4;
    }
    if (var_r4 == arg1) {
        if (var_r6 == 0) {
            (*(void **) ((s8 *) (arg0) + (0x14))) = arg1;
        }
    } else if (var_r6 == 0) {
        (*(void **) ((s8 *) (arg0) + (0x14))) = var_r4;
    }
    if ((*(u8 *) ((s8 *) (temp_r5) + (0xD))) == 0) {
        (*(s8 *) ((s8 *) (var_r4) + (0xD))) = 0;
    }
    if ((*(s32 *) ((s8 *) (temp_r5) + (0x14))) == 0) {
        (*(s32 *) ((s8 *) (var_r4) + (0x14))) = 0;
    }
    func_020552e8(var_r4);
}
