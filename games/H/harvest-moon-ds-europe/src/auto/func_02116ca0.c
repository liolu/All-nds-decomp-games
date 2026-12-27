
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
s32 func_0209d34c(M2C_UNK, s32, s32);
s32 func_02116ca0(void) {
    s32 var_r9;
    s32 var_r10;
    var_r10 = 0;
loop_1:
    var_r9 = 0;

loop_2:
    if (((func_0209d34c(0, var_r10, var_r9) == 0) && (func_0209d34c(1, var_r10, var_r9) == 0)) &&
        (func_0209d34c(2, var_r10, var_r9) == 0)) {
        var_r9 += 1;
        if (var_r9 > 0x63) {
            return 0;
        }
        goto loop_2;
    }

    var_r10 += 1;
    if (var_r10 >= 0x196) {
        return 1;
    }
    goto loop_1;
}
