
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
s32 func_0210115c();
M2C_UNK func_0210107c();
s32 func_02100f2c(s32, s16);
extern M2C_UNK data_02162864;
extern void *data_021c3f0c;
inline s32 inline_fn(s16 arg0) {
    return func_02100f2c(func_0210115c(), arg0);
}

u8 func_021010b8(s16 arg0) {
    s32 temp_r4;
    s32 new_var;
    *((s16 *) (((s8 *) data_021c3f0c) + 0x5236)) = arg0;
    func_0210107c();
    temp_r4 = inline_fn(arg0);
    new_var = func_0210115c();
    return *((s8 *) ((*((M2C_UNK *) (((s8 *) (&data_02162864)) + (new_var * 0x18)))) + (temp_r4 * 3)));
}
