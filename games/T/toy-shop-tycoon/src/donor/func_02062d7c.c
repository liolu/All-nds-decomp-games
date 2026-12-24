/* compiler: 2.0/sp1p5  */
/* func_02034d50 from blue-dragon-awakened-shadow/src/auto/func_02034d50.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02062c60(void *);
extern M2C_UNK func_02062de0();
extern M2C_UNK func_02062e04(M2C_UNK *, void *);
extern M2C_UNK data_02089670;
extern M2C_UNK data_02089d00;
void func_02062d7c(void *arg0) {
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x110))) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    func_02062de0(arg0);
    (*(M2C_UNK(**)(void *))((s8 *) (arg0) + (0x168)))(arg0);
    func_02062e04(&data_02089d00, arg0);
    if ((*(s32 *) ((s8 *) (&data_02089670) + (4))) != 0) {
        func_02062e04((*(s32 *) ((s8 *) (&data_02089670) + (4))) + 0x4E0, arg0);
    }
    func_02062c60(arg0);
}
