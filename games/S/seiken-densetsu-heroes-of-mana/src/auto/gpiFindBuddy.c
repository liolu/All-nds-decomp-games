typedef unsigned char u8;
typedef int s32;
extern void gpiProfileMap(s32, void *, s32 *);
extern void gpiCheckForBuddy(void);
s32 gpiFindBuddy(s32 a, s32 v) {
    s32 s[3];
    s[0] = v;
    s[1] = 0;
    gpiProfileMap(a, gpiCheckForBuddy, s);
    return s[1];
}