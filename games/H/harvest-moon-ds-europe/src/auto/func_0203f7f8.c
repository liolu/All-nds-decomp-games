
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
M2C_UNK func_0203f878(s32);
extern u32 data_021795ac;
void func_0203f7f8(s32 arg0) {
    unsigned int new_var;
    func_0203217c();
    new_var = data_021795ac & (~0x1F);
    func_02025acc(0x19, new_var + 0x06218000, 0, 0, 0);
    new_var = arg0;
    func_02025acc(0x20, 0, 0, 1, 0);
    func_0202dd64(new_var + 0x37F8, ((u32) data_021795ac) >> 5, 1);
    func_0203f878(new_var);
}
