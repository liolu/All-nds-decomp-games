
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
M2C_UNK func_020f59e8(void *, M2C_UNK);
extern M2C_UNK data_02197240;
extern M2C_UNK data_02197264;
extern M2C_UNK data_02197288;
void *func_02102f8c(void *arg0, s32 arg1) {
    func_020f59e8(arg0, 0x34);
    *((M2C_UNK **) (((s8 *) arg0) + 0)) = &data_02197288;
    func_020f59e8(arg0 + 0xAC, 0x35);
    *((M2C_UNK **) (((s8 *) arg0) + 0xAC)) = &data_02197264;
    *((s32 *) (((s8 *) arg0) + 0x15C))     = 0;
    *((s8 *) (((s8 *) arg0) + 0x160))      = 0;
    *((s8 *) (((s8 *) arg0) + 0x161))      = 0;
    *((s8 *) (((s8 *) arg0) + 0x162))      = 1;
    *((s8 *) (((s8 *) arg0) + 0x163))      = 0;
    *((s32 *) (((s8 *) arg0) + 0x164))     = 0;
    func_020f59e8(arg0 + 0x188, 0x36);
    *((M2C_UNK **) (((s8 *) arg0) + 0x188)) = &data_02197240;
    *((s32 *) (((s8 *) arg0) + 0x70))       = (*((s32 *) (((s8 *) arg0) + 0x22C)) = arg1);
    *((s32 *) (((s8 *) arg0) + 0x11C))      = (s32) (*((s32 *) (((s8 *) arg0) + 0x22C)));
    *((s32 *) (((s8 *) arg0) + 0x1F8))      = (s32) (*((s32 *) (((s8 *) arg0) + 0x22C)));
    *((s32 *) (((s8 *) arg0) + 0x234))      = -1;
    return arg0;
}
