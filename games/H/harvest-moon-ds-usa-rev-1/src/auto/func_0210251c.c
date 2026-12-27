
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
s32 func_021024bc();
M2C_UNK func_02102570();
s32 func_021025a4(s32, s16);
extern M2C_UNK data_02161e24;
extern void *data_021cba20;
inline s32 inline_fn(s16 arg0) {
    return func_021025a4(func_021024bc(), arg0);
}

u8 func_0210251c(s16 arg0) {
    s32 temp_r4;
    s32 new_var;
    *((s16 *) (((s8 *) data_021cba20) + 0x5236)) = arg0;
    func_02102570();
    temp_r4 = inline_fn(arg0);
    new_var = func_021024bc();
    return *((s8 *) ((*((M2C_UNK *) (((s8 *) (&data_02161e24)) + (new_var * 0x18)))) + (temp_r4 * 3)));
}
