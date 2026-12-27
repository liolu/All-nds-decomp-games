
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
M2C_UNK func_0202e0c8(void *);
M2C_UNK func_0202dd24();
M2C_UNK func_0202d93c(void *);
M2C_UNK func_0202ebb4(void *, volatile long long);
M2C_UNK func_0202ea08(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_0202e8fc(void *, M2C_UNK, M2C_UNK);
void func_0202ebf0(void *arg0) {
    func_0202dd24();
    *((s32 *) (((s8 *) arg0) + 0xA0F0)) = 0;
    func_0202ebb4(arg0, 2);
    func_0202ea08(arg0, 2, 2);
    func_0202e8fc(arg0, 2, 6);
    func_0202d93c(arg0);
    func_0202e0c8(arg0);
}
