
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
M2C_UNK func_0201ead8(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32);
M2C_UNK func_02025280(s32, u32, M2C_UNK);
M2C_UNK func_02029594();
M2C_UNK func_02032730(s32);
extern u32 data_0216c9a0;
void func_020326b0(s32 arg0) {
    unsigned int new_var;
    func_02029594();
    new_var = data_0216c9a0 & (~0x1F);
    func_0201ead8(0x19, new_var + 0x06218000, 0, 0, 0);
    new_var = arg0;
    func_0201ead8(0x20, 0, 0, 1, 0);
    func_02025280(new_var + 0x37F8, ((u32) data_0216c9a0) >> 5, 1);
    func_02032730(new_var);
}
