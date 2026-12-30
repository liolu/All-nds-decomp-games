typedef int s32;
extern s32 TableMapSafe2(s32 a, void *fn, void *p);
extern void gpiProfileMapCallback(void);
s32 gpiProfileMap(s32 **a, s32 b, s32 c) {
    void *sp[3];
    s32 *t = *a;
    sp[1]  = (void *) b;
    sp[2]  = (void *) c;
    sp[0]  = a;
    if (TableMapSafe2(t[0x428 / 4], gpiProfileMapCallback, sp) == 0) {
        return 1;
    }
    return 0;
}
