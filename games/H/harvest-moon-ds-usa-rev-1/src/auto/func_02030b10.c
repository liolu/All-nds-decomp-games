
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
M2C_UNK func_02024e00(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32);
M2C_UNK func_0202d090(s32, u32, M2C_UNK);
extern u32 data_02183c24;
void func_02030b10(s32 arg0) {
    int new_var;
    new_var = (data_02183c24 & (~0x1F)) + 0x06218000;
    func_02024e00(0x19, new_var, 0, 0, 0);
    new_var = arg0;
    new_var = new_var + 0x37F8;
    func_02024e00(0x1A, 0, 0, 1, 0);
    func_0202d090(new_var, ((u32) data_02183c24) >> 5, 1);
}
