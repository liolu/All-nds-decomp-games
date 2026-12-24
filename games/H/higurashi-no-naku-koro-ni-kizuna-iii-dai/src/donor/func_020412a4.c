/* compiler: 2.0/sp2p2  */
/* func_020440fc from valkyrie-profile-covenant-of-the-plume/src/auto/func_020440fc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006564();
extern s32 func_0201d344();
extern M2C_UNK func_0201d554();
extern M2C_UNK func_0201d5c0();
extern M2C_UNK func_0201d614();
extern M2C_UNK func_02041688();
extern M2C_UNK func_0204135c;
s32 func_020412a4(void *arg0) {
    s32 temp_r5;

    if ((*(u16 *) ((s8 *) (arg0) + (0))) & 8) {
        return 0;
    }
    func_02006564(0, (*(s32 *) ((s8 *) (arg0) + (4))), (*(u16 *) ((s8 *) (arg0) + (0x18))));
    func_02041688(arg0);
    temp_r5 = func_0201d344(arg0 + 0x34, 1, (*(s32 *) ((s8 *) (arg0) + (4))), (*(u16 *) ((s8 *) (arg0) + (0x18))),
                            (*(s32 *) ((s8 *) (arg0) + (8))), (s32) (*(s16 *) ((s8 *) (arg0) + (0x2C))), &func_0204135c, arg0);
    func_0201d614(arg0 + 0x34, 0, (*(u16 *) ((s8 *) (arg0) + (0x20))));
    func_0201d554(arg0 + 0x34, (*(s16 *) ((s8 *) (arg0) + (0x22))));
    func_0201d5c0(arg0 + 0x34, 0, 0);
    (*(s16 *) ((s8 *) (arg0) + (0x2A))) = 0;
    (*(u16 *) ((s8 *) (arg0) + (0)))    = (u16) ((*(u16 *) ((s8 *) (arg0) + (0))) | 8);
    return temp_r5;
}
