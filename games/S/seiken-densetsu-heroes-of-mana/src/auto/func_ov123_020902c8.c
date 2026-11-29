typedef struct {
    int a, b, c;
} T;
typedef struct {
    char pad[0x10];
    T t;
    int v;
    unsigned flags;
    char pad2[0x18];
    unsigned crc;
} O;
void func_02022e14(unsigned *, unsigned);
unsigned func_02022d30(unsigned *, void *, int);
void func_ov123_020902c8(O *o, T *src, int v) {
    unsigned table[256];
    o->t = *src;
    o->v = v;
    func_02022e14(table, 0xEDB88320);
    o->crc = func_02022d30(table, o, 0x3C);
    o->flags |= 1;
}
