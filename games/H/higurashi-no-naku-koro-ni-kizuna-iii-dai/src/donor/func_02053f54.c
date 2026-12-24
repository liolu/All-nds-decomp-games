/* compiler: 2.0/sp2p2  */
/* func_0202df18 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0202df18.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
s32 func_02053f54(void *arg0, void *arg1) {
    int new_var;
    int new_var2;
    new_var = (((*((u8 *) (((s8 *) arg0) + 0))) << 0x18) | ((*((u8 *) (((s8 *) arg0) + 1))) << 0x10)) |
              ((*((u8 *) (((s8 *) arg0) + 2))) << 8);
    *((s32 *) (((s8 *) arg1) + 0)) = (s32) ((*((u8 *) (((s8 *) arg0) + 3))) | new_var);
    new_var2                       = *((u8 *) (((s8 *) arg0) + 5));
    new_var                        = 0x10;
    *((s32 *) (((s8 *) arg1) + 4)) =
        (s32) ((*((u8 *) (((s8 *) arg0) + 7))) |
               (((new_var2 << new_var) | ((*((u8 *) (((s8 *) arg0) + 4))) << 0x18)) | ((*((u8 *) (((s8 *) arg0) + 6))) << 8)));
    return 8;
}
