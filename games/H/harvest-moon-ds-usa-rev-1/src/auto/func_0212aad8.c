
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
s32 func_020c7364();
M2C_UNK func_020d32a0();
M2C_UNK func_0212bd48();
void func_0212aad8(void *arg0, M2C_UNK arg1) {
    s32 *new_var;
    int new_var2;
    void *temp_r2;
    *((s8 *) (((s8 *) arg0) + 8)) = (*((s8 *) (((s8 *) arg0) + 9)) = 0);
    temp_r2                       = *((void **) (((s8 *) arg0) + 0x74));
    new_var2                      = (*((s8 *) (((s8 *) temp_r2) + 1))) == 0;
    if (new_var2) {
        if (func_020c7364() == 0) {
            func_020d32a0(*((s32 *) (((s8 *) arg0) + 0x70)), arg1);
        }
    } else if (4 != (*((s8 *) (((s8 *) temp_r2) + 3)))) {
        new_var = (s32 *) (((s8 *) arg0) + 0x70);
        func_020d32a0(*new_var);
    }
    func_0212bd48(arg0);
}
