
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
M2C_UNK func_02031334(s32);
extern u32 data_0216c9a0;
void func_020312b4(s32 arg0) {
    long new_var;
    u32 *new_var2;
    new_var2 = &data_0216c9a0;
    func_02029594();
    new_var = (*new_var2) & 0xFFFFFFFFFFFFFFFFu;
    new_var = (new_var & (~0x1F)) + 0x06218000;
    func_0201ead8(0x19, new_var, 0, 0, 0);
    func_0201ead8(0x1A, 0, 0, 1, 0);
    func_02025280(arg0 + 0x37F8, ((u32) (*new_var2)) >> 5, 1);
    func_02031334(arg0);
}
