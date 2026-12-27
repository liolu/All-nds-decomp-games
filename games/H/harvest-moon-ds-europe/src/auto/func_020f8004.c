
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
M2C_UNK func_020eaa60(void *, M2C_UNK);
extern M2C_UNK data_0218c0e4;
extern M2C_UNK data_0218c108;
extern M2C_UNK data_0218c12c;
void *func_020f8004(void *arg0, s32 arg1) {
    func_020eaa60(arg0, 0x34);
    *((M2C_UNK **) (((s8 *) arg0) + 0)) = &data_0218c12c;
    func_020eaa60(arg0 + 0xAC, 0x35);
    *((M2C_UNK **) (((s8 *) arg0) + 0xAC)) = &data_0218c108;
    *((s32 *) (((s8 *) arg0) + 0x15C))     = 0;
    *((s8 *) (((s8 *) arg0) + 0x160))      = 0;
    *((s8 *) (((s8 *) arg0) + 0x161))      = 0;
    *((s8 *) (((s8 *) arg0) + 0x162))      = 1;
    *((s8 *) (((s8 *) arg0) + 0x163))      = 0;
    *((s32 *) (((s8 *) arg0) + 0x164))     = 0;
    func_020eaa60(arg0 + 0x188, 0x36);
    *((M2C_UNK **) (((s8 *) arg0) + 0x188)) = &data_0218c0e4;
    *((s32 *) (((s8 *) arg0) + 0x70))       = (*((s32 *) (((s8 *) arg0) + 0x22C)) = arg1);
    *((s32 *) (((s8 *) arg0) + 0x11C))      = (s32) (*((s32 *) (((s8 *) arg0) + 0x22C)));
    *((s32 *) (((s8 *) arg0) + 0x1F8))      = (s32) (*((s32 *) (((s8 *) arg0) + 0x22C)));
    *((s32 *) (((s8 *) arg0) + 0x234))      = -1;
    return arg0;
}
