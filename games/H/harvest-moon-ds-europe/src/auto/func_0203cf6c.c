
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
M2C_UNK func_02025acc(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32);
M2C_UNK func_0202dd64(s32, u32, M2C_UNK);
M2C_UNK func_0203217c();
M2C_UNK func_0203cfec(s32);
extern u32 data_021795ac;
void func_0203cf6c(s32 arg0) {
    long new_var;
    u32 *new_var2;
    new_var2 = &data_021795ac;
    func_0203217c();
    new_var = (*new_var2) & 0xFFFFFFFFFFFFFFFFu;
    new_var = (new_var & (~0x1F)) + 0x06218000;
    func_02025acc(0x19, new_var, 0, 0, 0);
    func_02025acc(0x1A, 0, 0, 1, 0);
    func_0202dd64(arg0 + 0x37F8, ((u32) (*new_var2)) >> 5, 1);
    func_0203cfec(arg0);
}
