/* compiler: 1.2/sp3 */
typedef unsigned char u8;
typedef int s32;
typedef struct B {
    u8 b0, b1, b2, b3, b4, b5, b6, b7;
} B;
extern s32 SOC_Connect(s32 a, B *p);
extern void CheckRcode(s32 a, s32 b);
void connect(s32 a, B *src, u8 c) {
    B buf;
    buf    = *src;
    buf.b0 = c;
    CheckRcode(SOC_Connect(a, &buf), -1);
}
