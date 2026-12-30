typedef unsigned int u32;
typedef struct S {
    u32 flag;
    u32 a;
    u32 b;
    u32 c;
} S;
extern S data_ov004_020cf860;
extern u32 data_ov004_020cf864;
u32 *ClassRegistry_GetList(void) {
    if (!(data_ov004_020cf860.flag & 1)) {
        data_ov004_020cf860.a = 0;
        data_ov004_020cf860.b = 0;
        data_ov004_020cf860.c = 0;
        data_ov004_020cf860.flag |= 1;
    }
    return &data_ov004_020cf864;
}
