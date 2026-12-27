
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
M2C_UNK func_0203126c(void *);
M2C_UNK func_020313c4();
M2C_UNK func_0203163c(void *);
M2C_UNK func_02031a64(void *, volatile long long);
M2C_UNK func_02031b58(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_02031de8(void *, M2C_UNK, M2C_UNK);
void func_02031a0c(void *arg0) {
    func_020313c4();
    *((s32 *) (((s8 *) arg0) + 0xA0F0)) = 0;
    func_02031a64(arg0, 2);
    func_02031b58(arg0, 2, 2);
    func_02031de8(arg0, 2, 6);
    func_0203163c(arg0);
    func_0203126c(arg0);
}
