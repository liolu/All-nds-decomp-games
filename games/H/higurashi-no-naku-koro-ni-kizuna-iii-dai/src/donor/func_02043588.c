/* compiler: 2.0/sp1p5  */
/* func_020c3ce8 from simpsons-game/src/auto/func_020c3ce8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK (*data_0210a450)();
void func_02043588(s32 arg0) {
    if (data_0210a450 == ((void *) 0)) {
        return;
    }
    data_0210a450(arg0);
}
