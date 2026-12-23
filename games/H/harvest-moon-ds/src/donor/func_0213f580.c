/* compiler: 2.0/sp1p5  */
/* OS_SetIrqFunction from blue-dragon-awakened-shadow/src/auto/OS_SetIrqFunction.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned long u32;
typedef struct {
    int fn;
    int a;
    int b;
} CB;
extern CB data_022c6d84[];
extern int data_027e0008[];
void func_0213f580(u32 mask, int fn) {
    int i;
    for (i = 0; i < 22; i++, mask >>= 1) {
        if (mask & 1) {
            CB *p = 0;
            if (i >= 8 && i <= 11) {
                p = &data_022c6d84[i - 8];
            } else if (i >= 3 && i <= 6) {
                p = &data_022c6d84[i + 1];
            } else {
                data_027e0008[i] = fn;
            }
            if (p != 0) {
                p->fn = fn;
                p->b  = 0;
                p->a  = 1;
            }
        }
    }
}
