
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
M2C_UNK func_0202e31c(void *);
M2C_UNK func_0202df70();
M2C_UNK func_0202db58(void *);
M2C_UNK func_0202ee24(void *, volatile long long);
M2C_UNK func_0202ec78(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_0202eb6c(void *, M2C_UNK, M2C_UNK);
void func_0202ee60(void *arg0) {
    func_0202df70();
    *((s32 *) (((s8 *) arg0) + 0xA0F0)) = 0;
    func_0202ee24(arg0, 2);
    func_0202ec78(arg0, 2, 2);
    func_0202eb6c(arg0, 2, 6);
    func_0202db58(arg0);
    func_0202e31c(arg0);
}
