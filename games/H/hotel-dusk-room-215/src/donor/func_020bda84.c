/* compiler: 1.2/b56  */
/* func_0210e218 from advance-wars-dual-strike/src/auto/func_0210e218.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020be600();
extern u16 data_021f9554;
u16 func_020bda84(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_021f9554 |= temp_r4;
    func_020be600(temp_r4);
    return temp_r4;
}
