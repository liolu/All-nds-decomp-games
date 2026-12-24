/* compiler: 2.0/sp1p5  */
/* func_020b97c4 from simpsons-game/src/auto/func_020b97c4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0203635c(void);
extern void func_02036368(void);
extern void func_02039c20(void);
extern void func_02039c90(void);
extern void func_02039cb0(void);
extern void func_02048c00(void);
extern M2C_UNK data_021099ec;
void func_02037928(void) {
    func_0203635c();
    if ((*(s32 *) ((s8 *) (&data_021099ec) + (0x10))) != 0) {
        func_02036368();
        return;
    }
    (*(s32 *) ((s8 *) (&data_021099ec) + (0x10))) = 1;
    func_02036368();
    if ((*(M2C_UNK(**)(s32))((s8 *) (&data_021099ec) + (8))) != ((void *) 0)) {
        (*(M2C_UNK(**)(s32))((s8 *) (&data_021099ec) + (8)))((*(s32 *) ((s8 *) (&data_021099ec) + (4))));
    }
    (*(s32 *) ((s8 *) (&data_021099ec) + (0x10))) = 3;
    func_02039c90();
    (*(s32 *) ((s8 *) (&data_021099ec) + (0x10))) = 4;
    func_02039c20();
    (*(s32 *) ((s8 *) (&data_021099ec) + (0x10))) = 5;
    func_02048c00();
    (*(s32 *) ((s8 *) (&data_021099ec) + (0x10))) = 6;
    func_02039c20();
    (*(s32 *) ((s8 *) (&data_021099ec) + (0x10))) = 7;
    func_02039c90();
    (*(s32 *) ((s8 *) (&data_021099ec) + (0x10))) = 9;
    func_02039cb0();
    (*(s32 *) ((s8 *) (&data_021099ec) + (0x10))) = 0;
    if ((*(M2C_UNK(**)(s32))((s8 *) (&data_021099ec) + (0))) == ((void *) 0)) {
        return;
    }
    (*(M2C_UNK(**)(s32))((s8 *) (&data_021099ec) + (0)))((*(s32 *) ((s8 *) (&data_021099ec) + (0x14))));
}
