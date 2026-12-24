/* compiler: 2.0/sp2p2  */
/* func_02043350 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02043350.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0203fe00(void *);
extern void func_0203fe20(M2C_UNK, M2C_UNK);
extern s32 func_0203fef0(void *);
extern void func_0203ff58(M2C_UNK);
extern void func_02040498(void *);
extern M2C_UNK func_020420b8(M2C_UNK);
void func_020404f0(s32 arg0) {
    if (func_0203fe00((void *) arg0) == 1) {
        func_0203ff58(arg0);
        return;
    }
    if (func_0203fef0((void *) arg0) != 1) {
        return;
    }
    if ((*(u16 *) ((s8 *) (arg0) + (0x2C))) != 0) {
        func_0203ff58(arg0);
    } else {
        func_02040498((void *) arg0);
    }
    if (func_020420b8((*(s32 *) ((s8 *) (arg0) + (0x20)))) != 0) {
        return;
    }
    (*(s8 *) ((s8 *) (arg0) + (6))) = 0;
    func_0203fe20(arg0, 0);
}
