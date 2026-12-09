/* compiler: 2.0/sp1p5 -profile */
typedef struct T {
    void *data;
    int addr;
    unsigned int size : 31;
    unsigned int own : 1;
    struct T *next;
} T;
extern void func_0200c704(void *, int, int);
extern void func_0200f8d4(int, int, void *);
void TexPaletteTransSub(T *p) {
    if (p) {
        TexPaletteTransSub(p->next);
        func_0200c704(p->data, p->addr, p->size);
        if (p->own && p->data) {
            func_0200f8d4(0, -1, p->data);
            p->data = 0;
        }
        if (p) {
            func_0200f8d4(0, -1, p);
        }
    }
}
