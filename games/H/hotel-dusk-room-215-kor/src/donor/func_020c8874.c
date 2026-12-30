/* compiler: 1.2/sp2p3  */
/* func_0200af30 from cooking-mama/src/auto/func_0200af30.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c8b10();
extern s32 func_020c8818(M2C_UNK *, M2C_UNK);
extern M2C_UNK data_021fc08c;
extern M2C_UNK func_020c8b00;
s32 func_020c8874(void) {
    s32 temp_r0;

    temp_r0                                       = func_020c8818(&func_020c8b00, 0);
    (*(s32 *) ((s8 *) (&data_021fc08c) + (0x10))) = temp_r0;
    if (temp_r0 == 0) {
        func_020c8b10();
    }
    return (*(s32 *) ((s8 *) (&data_021fc08c) + (0x10)));
}
