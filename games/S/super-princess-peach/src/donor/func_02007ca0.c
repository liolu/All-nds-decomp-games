/* compiler: 1.2/sp2p3  */
/* func_021082e4 from sims-2-the/src/auto/func_021082e4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020c8360(M2C_UNK *);
extern M2C_UNK func_020c8424(M2C_UNK *);
extern M2C_UNK func_020c8494(M2C_UNK *);
extern s32 func_02007dec(M2C_UNK *, M2C_UNK *, s32, s32);
extern s32 func_0200a1a4(M2C_UNK *, M2C_UNK);
extern M2C_UNK data_02149b0c;
extern M2C_UNK data_0215e29c;
extern M2C_UNK data_0215adc0;
extern M2C_UNK data_0215ade4;
extern M2C_UNK data_0215ae44;
extern M2C_UNK func_02007db4;
s32 func_02007ca0(volatile s32 sp8, volatile s32 a1, volatile s32 a2, volatile s32 a3) {
    s32 temp_r0;
    s32 temp_r4;

    if (func_0200a1a4(&data_02149b0c, -1) >= 0) {
        return -1;
    }
    if (func_020c8360(&data_0215ae44) == 0) {
        (*(s32 *) ((s8 *) (&data_0215adc0) + (0xC))) =
            (s32) (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_0215e29c) + (8)))) + (0x6C)));
        (*(s32 *) ((s8 *) (&data_0215ade4) + (0xC))) = 1;
    } else if ((*(s32 *) ((s8 *) (&data_0215adc0) + (0xC))) ==
               (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_0215e29c) + (8)))) + (0x6C)))) {
        (*(s32 *) ((s8 *) (&data_0215ade4) + (0xC))) = (s32) ((*(s32 *) ((s8 *) (&data_0215ade4) + (0xC))) + 1);
    } else {
        func_020c8494(&data_0215ae44);
        (*(s32 *) ((s8 *) (&data_0215adc0) + (0xC))) =
            (s32) (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_0215e29c) + (8)))) + (0x6C)));
        (*(s32 *) ((s8 *) (&data_0215ade4) + (0xC))) = 1;
    }
    temp_r4                                      = func_02007dec(&func_02007db4, &data_02149b0c, sp8, ((s32) &sp8 & ~3) + 4);
    temp_r0                                      = (*(s32 *) ((s8 *) (&data_0215ade4) + (0xC))) - 1;
    (*(s32 *) ((s8 *) (&data_0215ade4) + (0xC))) = temp_r0;
    if (temp_r0 == 0) {
        func_020c8424(&data_0215ae44);
    }
    return temp_r4;
}
