/* compiler: 2.0/sp2p2  */
/* func_020484bc from valkyrie-profile-covenant-of-the-plume/src/auto/func_020484bc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef long s32;
void func_02045670(void *arg0, void *arg1) {
    u8 *new_var;
    int new_var2;
    *((s8 *) (((s8 *) arg1) + 0)) = (s8) (*((s8 *) (((s8 *) arg0) + 0)));
    *((s8 *) (((s8 *) arg1) + 1)) = (s8) (*((s8 *) (((s8 *) arg0) + 1)));
    *((s8 *) (((s8 *) arg1) + 2)) = (s8) (*((s8 *) (((s8 *) arg0) + 2)));
    *((s8 *) (((s8 *) arg1) + 3)) = (s8) (*((s8 *) (((s8 *) arg0) + 3)));
    new_var2                      = 0x10;
    *((s32 *) (((s8 *) arg1) + 4)) =
        (s32) ((*((u8 *) (((s8 *) arg0) + 7))) |
               ((((*((u8 *) (((s8 *) arg0) + 5))) << new_var2) | ((*((u8 *) (((s8 *) arg0) + 4))) << 0x18)) |
                ((*((u8 *) (((s8 *) arg0) + 6))) << 8)));
    *((s32 *) (((s8 *) arg1) + 8)) =
        (s32) ((*((u8 *) (((s8 *) arg0) + 0xB))) |
               ((((*(new_var = (u8 *) (((s8 *) arg0) + 9))) << 0x10) | ((*((u8 *) (((s8 *) arg0) + 8))) << 0x18)) |
                ((*((u8 *) (((s8 *) arg0) + 0xA))) << 8)));
    *((s16 *) (((s8 *) arg1) + 0xC)) = (s16) (((*((u8 *) (((s8 *) arg0) + 0xC))) << 8) | (*((u8 *) (((s8 *) arg0) + 0xD))));
    *((s8 *) (((s8 *) arg1) + 0x3C)) = (s8) (*((s8 *) (((s8 *) arg0) + 0xE)));
    *((s8 *) (((s8 *) arg1) + 0x3D)) = (s8) (*((s8 *) (((s8 *) arg0) + 0xF)));
}
