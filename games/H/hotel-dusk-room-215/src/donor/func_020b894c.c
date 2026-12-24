/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02088540 from https://github.com/cntrl-alt-lenny/gx-spirit-caller src/main/func_02088540.c (license: MIT), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
struct Obj {
    char pad0[0x44];
    int f44;
    int f48;
    u8 f4c[1];
};
extern int func_020b79c0(int mask);
int func_020b894c(struct Obj *o, int n, u8 *src) {
    int i;
    int mask = 0;
    for (i = 0; i < n; i++) {
        o->f4c[i] = src[i];
        mask |= 1 << src[i];
    }
    if (func_020b79c0(mask) == 0) {
        return 0;
    }
    o->f48 = n;
    o->f44 = mask;
    return 1;
}
