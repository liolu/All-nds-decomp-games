/* compiler: 2.0/sp1p5  */
/* func_0201d95c from etrian-odyssey/src/auto/func_0201d95c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020062b4();
extern M2C_UNK func_02006394();
extern M2C_UNK func_0200646c();
extern M2C_UNK func_020064d8();
void func_0202e0d0(s32 *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = *arg0 & 0xF0;
    switch (temp_r2) {
        case 0x10:
            func_020062b4(arg0, arg1);
            return;
        case 0x20:
            func_02006394(arg0, arg1);
            return;
        case 0x30:
            func_0200646c(arg0, arg1);
            return;
        case 0x80:
            func_020064d8(arg0, arg1);
            return;
    }
}
