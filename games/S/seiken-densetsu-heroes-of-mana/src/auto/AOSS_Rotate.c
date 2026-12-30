/* compiler: 1.2/sp2p3 -thumb */
typedef unsigned int u32;

extern u32 _s32_div_f(u32 a, u32 b);
extern void AOSS_Memcpy(u32 a, u32 b, u32 c);

void AOSS_Rotate(u32 a, u32 b, u32 c) {
    u32 r7 = _s32_div_f(b, 2);
    AOSS_Memcpy(c, a + r7, r7);
    AOSS_Memcpy(c + r7, a, r7);
    AOSS_Memcpy(a, c, b);
}
