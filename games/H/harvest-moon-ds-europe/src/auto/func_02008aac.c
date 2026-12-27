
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
M2C_UNK func_0200896c(void *, s32);
M2C_UNK func_02026678(s32, M2C_UNK, M2C_UNK);
s32 func_020bbee4(s32);
M2C_UNK func_020bbf14(s32);
M2C_UNK func_020bbf44(s32);
void func_02008aac(void *arg0) {
    s32 var_r5;
    int new_var;
    s32 var_r6;
    func_02026678(arg0 + 0x3078, 0, 6);
    func_02026678(arg0 + 0x3080, 0, 7);
    if ((*((s32 *) (((s8 *) arg0) + 4))) == 0x70) {
        var_r5 = 0;
        do {
            if (func_020bbee4(var_r5 + 0x689) != 0) {
                func_0200896c(arg0, var_r5);
            }
            var_r5 += 1;
        } while (var_r5 < 0x35);
        return;
    }
    var_r6 = 0;
    do {
        new_var = var_r6 + 0x654;
        if (func_020bbee4(new_var) != 0) {
            func_0200896c(arg0, var_r6);
            func_020bbf14(var_r6 + 0x689);
            func_020bbf44(new_var);
        }
        var_r6 += 1;
    } while (var_r6 < 0x35);
}
