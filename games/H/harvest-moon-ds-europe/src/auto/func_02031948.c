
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
extern u32 data_021795ac;
void func_02031948(s32 arg0) {
    int new_var;
    new_var = (data_021795ac & (~0x1F)) + 0x06218000;
    func_02025acc(0x19, new_var, 0, 0, 0);
    new_var = arg0;
    new_var = new_var + 0x37F8;
    func_02025acc(0x1A, 0, 0, 1, 0);
    func_0202dd64(new_var, ((u32) data_021795ac) >> 5, 1);
}
