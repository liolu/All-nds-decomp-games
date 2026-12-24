/* compiler: 2.0/sp1p5  */
/* func_020c7808 from lego-star-wars-ii-the-original-trilogy/src/auto/func_020c7808.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern s32 func_0206e870(void *, void *);
extern M2C_UNK func_02007648(M2C_UNK, void *, s32);
extern s32 data_020815a4;
void func_020706e4(void *arg0, void *arg1, void *arg2) {
    s32 temp_r0_2;
    u32 var_r5;
    void *temp_r6;
    u8 temp_r0;
    void *temp_r2;
    temp_r6                            = arg2 + (*(s32 *) ((s8 *) (arg2) + (8)));
    (*(s32 *) ((s8 *) (arg0) + (0xC))) = (s32) data_020815a4;
    temp_r0                            = (*(u8 *) ((s8 *) (arg2) + (0x18)));
    (*(u8 *) ((s8 *) (arg0) + (0x19))) = temp_r0;
    func_02007648(0, arg0 + 0x1A, temp_r0 * 2);
    var_r5 = 0;
    while (var_r5 < (u32) (*(u8 *) ((s8 *) (arg1) + (9)))) {
        temp_r2   = arg1 + 8 + (*(u16 *) ((s8 *) (arg1) + (0xE)));
        temp_r0_2 = func_0206e870(temp_r6 + 4, temp_r2 + (*(u16 *) ((s8 *) (temp_r2) + (2))) + (var_r5 * 0x10));
        if (temp_r0_2 >= 0) {
            (*(s16 *) ((s8 *) ((arg0 + (temp_r0_2 * 2))) + (0x1A))) = (s16) (var_r5 | 0x100);
        }
        var_r5 += 1;
    }
}
