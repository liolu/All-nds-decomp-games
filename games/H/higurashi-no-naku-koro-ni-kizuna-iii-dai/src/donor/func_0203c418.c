/* compiler: 2.0/sp1p5  */
/* func_020be050 from simpsons-game/src/auto/func_020be050.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203c008(M2C_UNK *, M2C_UNK *);
extern M2C_UNK data_020e2f28;
extern M2C_UNK data_020e2f34;
extern M2C_UNK data_020e2f50;
extern M2C_UNK data_020e2f5c;
s32 func_0203c418(void *arg0, s32 arg1) {
    M2C_UNK (*temp_r2)(s32, M2C_UNK);

    if (arg0 == ((void *) 0)) {
        func_0203c008(&data_020e2f28, &data_020e2f34);
        return 0;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (4))) == 0) {
        func_0203c008(&data_020e2f50, &data_020e2f5c);
        return 0;
    }
    if (arg1 == 1) {
        return (*(s32 *) ((s8 *) (arg0) + (0xC)));
    }
    if (arg1 == 0) {
        return (*(s32 *) ((s8 *) (arg0) + (0x10)));
    }
    temp_r2 = (*(M2C_UNK(**)(s32, M2C_UNK))((s8 *) (arg0) + (0x38)));
    if (temp_r2 != ((void *) 0)) {
        temp_r2((*(s32 *) ((s8 *) (arg0) + (0x3C))), -3);
    }
    return 0;
}
