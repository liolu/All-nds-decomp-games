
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
M2C_UNK func_020320a0(void *);
M2C_UNK func_020321f8();
M2C_UNK func_02032470(void *);
M2C_UNK func_0203289c(void *, volatile long long);
M2C_UNK func_02032990(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_02032c0c(void *, M2C_UNK, M2C_UNK);
void func_02032844(void *arg0) {
    func_020321f8();
    *((s32 *) (((s8 *) arg0) + 0xA0F0)) = 0;
    func_0203289c(arg0, 2);
    func_02032990(arg0, 2, 2);
    func_02032c0c(arg0, 2, 6);
    func_02032470(arg0);
    func_020320a0(arg0);
}
