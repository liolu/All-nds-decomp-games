/* compiler: 1.2/sp2p3  */
/* func_020018c4 from children-of-mana/src/auto/func_020018c4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_02149b0c;
extern M2C_UNK data_02149b58;
extern M2C_UNK data_0215ae08;
extern M2C_UNK data_0215e29c;
extern M2C_UNK data_0215adc0;
extern M2C_UNK data_0215ade4;
extern s32 func_020c8360(u8 *);
extern void func_020c8494(u8 *);
extern void func_020c8424(u8 *);
extern s32 func_02007610(u8 *, s32, s32, s32);
s32 func_020078e8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 idx;
    s32 res;
    u8 *ent;
    s32 cur;

    if (arg3 == (s32) &data_02149b0c) {
        idx = 3;
    } else {
        idx = (arg3 == (s32) &data_02149b58) ? 4 : 5;
    }
    ent = (u8 *) &data_0215ae08 + idx * 0x14;
    if (func_020c8360(ent) == 0) {
        ((s32 *) &data_0215adc0)[idx] = *(s32 *) (*(u8 **) ((u8 *) &data_0215e29c + 0x8) + 0x6C);
        ((s32 *) &data_0215ade4)[idx] = 1;
    } else {
        cur = ((s32 *) &data_0215adc0)[idx];
        if (cur == *(s32 *) (*(u8 **) ((u8 *) &data_0215e29c + 0x8) + 0x6C)) {
            ((s32 *) &data_0215ade4)[idx] = ((s32 *) &data_0215ade4)[idx] + 1;
        } else {
            func_020c8494(ent);
            ((s32 *) &data_0215adc0)[idx] = *(s32 *) (*(u8 **) ((u8 *) &data_0215e29c + 0x8) + 0x6C);
            ((s32 *) &data_0215ade4)[idx] = 1;
        }
    }
    res                           = func_02007610(arg0, arg1, arg2, arg3);
    ((s32 *) &data_0215ade4)[idx] = ((s32 *) &data_0215ade4)[idx] - 1;
    if (((s32 *) &data_0215ade4)[idx] == 0) {
        func_020c8424(ent);
    }
    return res;
}
