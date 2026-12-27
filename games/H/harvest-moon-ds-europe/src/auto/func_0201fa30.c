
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
s32 func_020201b8(s32, M2C_UNK);
s32 func_020201e0(s32, M2C_UNK);
s32 func_020a876c(void *);
M2C_UNK func_02125eac(s16, s8, s32, s32, s32);
s32 func_0201fa30(s32 arg0, s32 arg1) {
    M2C_UNK var_r1;
    M2C_UNK var_r1_2;
    s32 temp_r3;
    s8 *new_var;
    s32 temp_r6;
    s32 var_r0;
    void *temp_r5;
    temp_r5 = (arg0 + 0x47BC) + ((arg1 - 3) * 8);
    new_var = (s8 *) temp_r5;
    if (((*((u8 *) (new_var + 4))) != 0) && (func_020a876c(temp_r5) == 0)) {
        if ((*((u8 *) (new_var + 6))) == 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        temp_r6 = func_020201b8(arg1, var_r1);
        if ((*((u8 *) (new_var + 6))) == 0) {
            var_r1_2 = 1;
        } else {
            var_r1_2 = 0;
        }
        temp_r3 = func_020201e0(arg1, var_r1_2);
        if (arg1 >= 0x18) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        func_02125eac(*((s16 *) (new_var + 0)), *((s8 *) (new_var + 2)), temp_r6, temp_r3, var_r0);
        return 1;
    }
    return 0;
}
