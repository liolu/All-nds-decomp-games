typedef struct {
    unsigned short r : 5;
    unsigned short g : 5;
    unsigned short b : 5;
    unsigned short a : 1;
} Color555;

extern int _s32_div_f(int, int);

void WorldMap_AddSubColor555(Color555 *base, Color555 *delta, Color555 *dst, int mul, int div, int add) {
    int subR, subG, subB;
    dst->a = 0;
    subR   = _s32_div_f(delta->r * mul, div);
    subG   = _s32_div_f(delta->g * mul, div);
    subB   = _s32_div_f(delta->b * mul, div);
    if (add == 0) {
        int value;
        dst->b = 0;
        dst->g = dst->b;
        dst->r = dst->g;
        value  = base->r - subR;
        if (value > 0) {
            dst->r = value;
        }
        value = base->g - subG;
        if (value > 0) {
            dst->g = value;
        }
        value = base->b - subB;
        if (value > 0) {
            dst->b = value;
        }
    } else {
        int value;
        dst->b = 31;
        dst->g = dst->b;
        dst->r = dst->g;
        value  = subR + base->r;
        if (value < 31) {
            dst->r = value;
        }
        value = subG + base->g;
        if (value < 31) {
            dst->g = value;
        }
        value = subB + base->b;
        if (value < 31) {
            dst->b = value;
        }
    }
}
