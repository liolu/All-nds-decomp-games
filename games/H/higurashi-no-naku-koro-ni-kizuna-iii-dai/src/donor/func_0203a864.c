/* compiler: 2.0/sp1p5  */
/* func_020bc770 from simpsons-game/src/auto/func_020bc770.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0203635c(void);
extern void func_02036368(void);
extern void func_02038c0c(void);
extern void func_0203bbe8(M2C_UNK);
extern void func_0203ef20(void);
extern s8 data_02109a1c;
extern M2C_UNK data_0210a420;
void func_0203a864(void) {
    s32 var_r4;
    s8 *var_r5;

    func_0203635c();
    if ((*(s32 *) ((s8 *) (&data_0210a420) + (0x24))) != 0) {
        func_02036368();
        return;
    }
    (*(s32 *) ((s8 *) (&data_0210a420) + (0x24))) = 1;
    func_02036368();
    if ((*(M2C_UNK(**)(s32))((s8 *) (&data_0210a420) + (0x18))) != ((void *) 0)) {
        (*(M2C_UNK(**)(s32))((s8 *) (&data_0210a420) + (0x18)))((*(s32 *) ((s8 *) (&data_0210a420) + (0x14))));
    }
    func_02038c0c();
    var_r5                                        = &data_02109a1c;
    (*(s32 *) ((s8 *) (&data_0210a420) + (0x24))) = 2;
    var_r4                                        = 0;
    do {
        if (*var_r5 == 1) {
            func_0203bbe8((s32) var_r5);
        }
        var_r4 += 1;
        var_r5 += 0xC4;
    } while (var_r4 < 4);
    (*(s32 *) ((s8 *) (&data_0210a420) + (0x24))) = 3;
    if ((*(M2C_UNK(**)(s32))((s8 *) (&data_0210a420) + (8))) != ((void *) 0)) {
        (*(M2C_UNK(**)(s32))((s8 *) (&data_0210a420) + (8)))((*(s32 *) ((s8 *) (&data_0210a420) + (4))));
    }
    func_0203ef20();
    if ((*(M2C_UNK(**)(s32))((s8 *) (&data_0210a420) + (0))) != ((void *) 0)) {
        (*(M2C_UNK(**)(s32))((s8 *) (&data_0210a420) + (0)))((*(s32 *) ((s8 *) (&data_0210a420) + (0x1C))));
    }
    (*(s32 *) ((s8 *) (&data_0210a420) + (0x24))) = 0;
    if ((*(M2C_UNK(**)(s32))((s8 *) (&data_0210a420) + (0x10))) == ((void *) 0)) {
        return;
    }
    (*(M2C_UNK(**)(s32))((s8 *) (&data_0210a420) + (0x10)))((*(s32 *) ((s8 *) (&data_0210a420) + (0xC))));
}
