/* compiler: 2.0/sp1p5  */
/* func_020bf87c from simpsons-game/src/auto/func_020bf87c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203dd44(M2C_UNK *);
extern void *func_0203ddd0();
extern M2C_UNK data_020e36bc;
extern M2C_UNK data_020e36e0;
extern M2C_UNK data_020e3704;
extern M2C_UNK func_0203dd20;
void func_0203dd60(s32 arg0, s32 arg1) {
    M2C_UNK (*temp_r2)(M2C_UNK *, M2C_UNK);
    void *temp_r0;

    if (arg0 == 0) {
        func_0203dd44(&data_020e36bc);
        return;
    }
    if (arg1 == 0) {
        func_0203dd44(&data_020e36e0);
        return;
    }
    temp_r0 = func_0203ddd0();
    if (temp_r0 == ((void *) 0)) {
        func_0203dd44(&data_020e3704);
        return;
    }
    temp_r2 = (*(M2C_UNK(**)(M2C_UNK *, M2C_UNK))((s8 *) (temp_r0) + (4)));
    if (temp_r2 == ((void *) 0)) {
        return;
    }
    temp_r2(&func_0203dd20, 0);
}
