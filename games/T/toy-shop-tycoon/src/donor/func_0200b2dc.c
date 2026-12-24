/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200ba08 from city-life-ds/src/donor/func_0200ba08.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef signed int s32;
typedef s32 M2C_UNK;
void func_0200b2dc(void) {
    s32 func_02006c4c();
    M2C_UNK func_02008d0c();
    extern M2C_UNK data_02083aec;
    extern s32 data_02083b04;
    s32 *busy = &data_02083b04;
    if ((*(s32 *) ((s8 *) (&data_02083aec) + (0x18))) == 0) {
        return;
    }
    do {
        if (func_02006c4c() == 0x80) {
            func_02008d0c();
        }
    } while (*busy != 0);
}
