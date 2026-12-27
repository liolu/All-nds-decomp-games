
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
M2C_UNK func_020294b8(void *);
M2C_UNK func_02029610();
M2C_UNK func_0202988c(void *);
M2C_UNK func_02029bd0(void *, volatile long long);
M2C_UNK func_02029c04(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_02029d98(void *, M2C_UNK, M2C_UNK);
void func_02029b78(void *arg0) {
    func_02029610();
    *((s32 *) (((s8 *) arg0) + 0xa3dc)) = 0;
    func_02029bd0(arg0, 2);
    func_02029c04(arg0, 2, 2);
    func_02029d98(arg0, 2, 6);
    func_0202988c(arg0);
    func_020294b8(arg0);
}
