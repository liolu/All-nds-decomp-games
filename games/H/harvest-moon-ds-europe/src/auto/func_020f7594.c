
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
s32 func_020f7534();
M2C_UNK func_020f75e8();
s32 func_020f761c(s32, s16);
extern M2C_UNK data_0215734c;
extern void *data_021c0e20;
inline s32 inline_fn(s16 arg0) {
    return func_020f761c(func_020f7534(), arg0);
}

u8 func_020f7594(s16 arg0) {
    s32 temp_r4;
    s32 new_var;
    *((s16 *) (((s8 *) data_021c0e20) + 0x5236)) = arg0;
    func_020f75e8();
    temp_r4 = inline_fn(arg0);
    new_var = func_020f7534();
    return *((s8 *) ((*((M2C_UNK *) (((s8 *) (&data_0215734c)) + (new_var * 0x18)))) + (temp_r4 * 3)));
}
