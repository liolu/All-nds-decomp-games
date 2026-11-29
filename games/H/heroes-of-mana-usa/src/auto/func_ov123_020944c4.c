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
void func_02020624(unsigned *, unsigned);
unsigned func_020206f0(unsigned *, void *, int);
void func_ov123_020944c4(O *o, T *src, int v) {
    unsigned table[256];
    o->t = *src;
    o->v = v;
    func_02020624(table, 0xEDB88320);
    o->crc = func_020206f0(table, o, 0x3C);
    o->flags |= 1;
}
