typedef unsigned int u32;

extern u32 data_ov004_020c9bac[];

void func_ov004_020c69d0(u32 *d, u32 *s) {
    u32 a = s[2];
    u32 b = s[3];
    d[0]  = (u32) data_ov004_020c9bac;
    d[1]  = b;
    d[2]  = a;
}
