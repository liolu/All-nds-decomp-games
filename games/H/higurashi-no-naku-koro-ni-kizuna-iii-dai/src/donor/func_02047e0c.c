/* compiler: 2.0/sp2p2  */
/* func_0204a9dc from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204a9dc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02047df4();
extern s32 func_02048074();
void func_02047e0c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    (*(s32 *) ((s8 *) (arg0) + (0x28))) = (s32) (*(s32 *) ((s8 *) (arg0) + (0x24)));
    (*(s32 *) ((s8 *) (arg0) + (0x24))) = arg1;
    (*(s32 *) ((s8 *) (arg0) + (4)))    = func_02048074(arg0, (*(s32 *) ((s8 *) (arg0) + (0x1C))), arg1, arg2);
    (*(s32 *) ((s8 *) (arg0) + (0x10))) = arg3;
    (*(s32 *) ((s8 *) (arg0) + (0x14))) = arg4;
    (*(s32 *) ((s8 *) (arg0) + (8)))    = 0;
    (*(s32 *) ((s8 *) (arg0) + (0xC)))  = 0;
    if ((arg2 <= 0) && (arg3 <= 0)) {
        (*(s8 *) ((s8 *) (arg0) + (0))) = 2;
        func_02047df4(arg0, arg1);
        return;
    }
    (*(s8 *) ((s8 *) (arg0) + (0))) = 1;
}
