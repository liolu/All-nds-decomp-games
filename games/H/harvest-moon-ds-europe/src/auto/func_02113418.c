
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
void *func_020ea0b0(void *);
M2C_UNK func_020ea1d4(s32, M2C_UNK);
M2C_UNK func_020ea1f8(s32, M2C_UNK, M2C_UNK);
M2C_UNK func_021072e4(void *, s8, M2C_UNK, M2C_UNK);
M2C_UNK func_021090f0(void *, M2C_UNK);
M2C_UNK func_02109100(void *, M2C_UNK);
s32 func_02118e2c(s32, M2C_UNK);
extern M2C_UNK data_02154104;
extern void *data_021c0e20;
inline s8 inline_fn(void *arg0) {
    return *((s8 *) (((s8 *) func_020ea0b0(arg0)) + 5));
}

void func_02113418(void *arg0) {
    s16 temp_r1;
    void *temp_r2;
    void *temp_r3;
    void *temp_r3_2;
    temp_r2 = *((void **) (((s8 *) arg0) - -0x1DC));
    temp_r1 = *((s16 *) (((s8 *) temp_r2) + 0x10));
    if (temp_r1 == 0x191) {
        *((s32 *) (((s8 *) temp_r2) + 0x18)) = -1;
        func_020ea1f8(func_02118e2c(*((s32 *) (((s8 *) arg0) + 0x1E0)), 0x35), 0x290, 0x218);
        func_020ea1d4(func_02118e2c(*((s32 *) (((s8 *) arg0) + 0x1E0)), 0x35), 1);
        *((s16 *) (((s8 *) data_021c0e20) + 0x5E88)) = 0;
        temp_r3                                      = *((void **) (((s8 *) arg0) + 0x1DC));
        *((s16 *) (((s8 *) temp_r3) + 0x10))         = (s16) (*((s16 *) (((s8 *) (&data_02154104)) + 0)));
        *((s8 *) (((s8 *) temp_r3) + 0x12))          = (s8) (*((s8 *) (((s8 *) (&data_02154104)) + 2)));
        *((s8 *) (((s8 *) temp_r3) + 0x13))          = (s8) (*((s8 *) (((s8 *) (&data_02154104)) + 3)));
        func_021072e4(arg0, inline_fn(arg0), 0, 0);
        func_021090f0(arg0, 0);
        func_02109100(arg0, 0x22);
    } else if (temp_r1 == 0x190) {
        *((s32 *) (((s8 *) temp_r2) + 0x18)) = -1;
        func_020ea1f8(func_02118e2c(*((s32 *) (((s8 *) arg0) + 0x1E0)), 0x36), 0x290, 0x218);
        func_020ea1d4(func_02118e2c(*((s32 *) (((s8 *) arg0) + 0x1E0)), 0x36), 1);
        *((s16 *) (((s8 *) data_021c0e20) + 0x5E88)) = 0;
        temp_r3_2                                    = *((void **) (((s8 *) arg0) + 0x1DC));
        *((s16 *) (((s8 *) temp_r3_2) + 0x10))       = (s16) (*((s16 *) (((s8 *) (&data_02154104)) + 0)));
        *((s8 *) (((s8 *) temp_r3_2) + 0x12))        = (s8) (*((s8 *) (((s8 *) (&data_02154104)) + 2)));
        *((s8 *) (((s8 *) temp_r3_2) + 0x13))        = (s8) (*((s8 *) (((s8 *) (&data_02154104)) + 3)));
        func_021072e4(arg0, inline_fn(arg0), 0, 0);
        func_021090f0(arg0, 0);
        func_02109100(arg0, 0x22);
    }
    *((u8 *) (((s8 *) arg0) + 0x647)) = (u8) (*((u8 *) (((s8 *) arg0) + 0x645)));
}
