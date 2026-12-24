/* compiler: 2.0/sp2p2  */
/* func_02041758 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02041758.c (same code in another game of this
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
extern s32 func_0203dfc0();
extern s32 func_0203e618();
extern M2C_UNK func_02048c48();
extern M2C_UNK func_02048c90();
extern M2C_UNK data_020e3a00;
extern M2C_UNK data_0210b54c;
void func_0203e650(s32 arg0, M2C_UNK arg1) {
    s32 var_r5;

    var_r5 = arg0;
    if (var_r5 == 0) {
        var_r5 = func_0203dfc0();
    }
    if (func_0203e618(var_r5) != 1) {
        return;
    }
    func_02048c48(&data_0210b54c, 0x129, arg1);
    func_02048c90(arg1, 0x129, &data_020e3a00, var_r5, &data_0210b54c);
}
