/* compiler: 2.0/sp2p2  */
/* func_02041500 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02041500.cpp (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef s32 M2C_UNK;
extern "C" {
extern void func_0203dd44(...);
extern M2C_UNK data_020e38d0;
extern M2C_UNK data_020e38ec;
s32 func_0203e3f8(s8 *arg0, s32 arg1, s32 arg2) {
    s32 (*temp_r3)(s32);
    s32 var_r4;

    if (arg0 == 0) {
        func_0203dd44(&data_020e38d0);
        return (s32) (0);
    }
    temp_r3 = (*(s32(**)(s32))((s8 *) ((*(s8 **) ((s8 *) (arg0) + (0)))) + (0x20)));
    if (temp_r3 != 0) {
        var_r4 = (s32) (temp_r3((*(s32 *) ((s8 *) (arg0) + (4)))));
    } else {
        var_r4 = (s32) (0);
        func_0203dd44(&data_020e38ec, arg1, arg2);
    }
    return (s32) (var_r4);
}
}
