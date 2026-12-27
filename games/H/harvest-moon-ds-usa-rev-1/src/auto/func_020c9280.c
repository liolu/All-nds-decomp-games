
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
s32 func_020c8eb0(s32, u8);
s32 func_020c91f0(s32);
extern s32 data_021cba90;
s32 func_020c9280(u8 arg0) {
    unsigned short new_var;
    new_var = arg0;
    if (func_020c8eb0(func_020c91f0(data_021cba90), new_var) != 0) {
        return 1;
    }
    return 0;
}
