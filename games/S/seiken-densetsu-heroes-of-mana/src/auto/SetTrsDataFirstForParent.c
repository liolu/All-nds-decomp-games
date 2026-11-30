/* compiler: 2.0/sp1p5 -profile */
typedef struct {
    char p[0x24];
    int q;
} G;
typedef struct {
    int sz;
} H;
extern G *data_02038538;
extern void *func_0200f948(int, int, int);
extern void func_02010e68(int, void *, int);
void *SetTrsDataFirstForParent(H *h) {
    void *r;
    r = func_0200f948(0, -1, h->sz = 0x11e0);
    func_02010e68(data_02038538->q, r, 0x11e0);
    return r;
}
