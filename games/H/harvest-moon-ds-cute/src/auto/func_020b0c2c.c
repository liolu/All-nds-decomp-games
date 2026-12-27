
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
M2C_UNK func_020b38e0(void *, s32);
void *func_020b3a94(void *, M2C_UNK);
extern M2C_UNK data_021698fc;
extern s32 data_02176d7c;
extern M2C_UNK data_02176dc8;
extern M2C_UNK data_02176dd8;
extern M2C_UNK data_0217704c;
void *func_020b0c2c(void *arg0) {
    void *temp_r0;
    s32 new_var;
    void *temp_r0_2;
    *((M2C_UNK **) (((s8 *) arg0) + 0)) = &data_02176dc8;
    new_var                             = data_02176d7c;
    *((M2C_UNK **) (((s8 *) arg0) + 4)) = &data_0217704c;
    *((M2C_UNK **) (((s8 *) arg0) + 8)) = &data_021698fc;
    *((s32 *) (((s8 *) arg0) + 0xC))    = 0;
    *((s32 *) (((s8 *) arg0) + 0x10))   = 0;
    func_020b38e0(arg0 + 4, new_var);
    temp_r0                                = func_020b3a94(arg0 + 4, 0);
    *((M2C_UNK **) (((s8 *) arg0) + 0x14)) = &data_02176dd8;
    *((void **) (((s8 *) arg0) + 0x18))    = (void *) 0;
    *((void **) (((s8 *) arg0) + 0x1C))    = (void *) 0;
    *((void **) (((s8 *) arg0) + 0x20))    = (void *) 0;
    *((void **) (((s8 *) arg0) + 0x18))    = temp_r0;
    *((void **) (((s8 *) arg0) + 0x1C))    = (void *) (temp_r0 + 4);
    *((void **) (((s8 *) arg0) + 0x20)) =
        (void *) (temp_r0 + (((*((u16 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x18)))) + 2))) * 8) + 4));
    temp_r0_2                              = func_020b3a94(arg0 + 4, 1);
    *((M2C_UNK **) (((s8 *) arg0) + 0x24)) = &data_02176dd8;
    temp_r0                                = (s8 *) arg0;
    *((void **) (temp_r0 + 0x28))          = (void *) 0;
    *((void **) (((s8 *) arg0) + 0x2C))    = (void *) 0;
    *((void **) (((s8 *) arg0) + 0x30))    = (void *) 0;
    *((void **) (((s8 *) arg0) + 0x28))    = temp_r0_2;
    *((void **) (((s8 *) arg0) + 0x2C))    = (void *) (temp_r0_2 + 4);
    *((void **) (((s8 *) arg0) + 0x30)) =
        (void *) (temp_r0_2 + (((*((u16 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x28)))) + 2))) * 8) + 4));
    return arg0;
}
