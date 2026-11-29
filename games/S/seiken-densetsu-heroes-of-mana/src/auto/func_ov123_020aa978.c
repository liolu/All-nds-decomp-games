/* compiler: 1.2/sp3 */
typedef struct {
    unsigned char pad[0x30];
    volatile unsigned int *w;
    unsigned char p2[0xe9];
    unsigned char b;
} G;
typedef struct {
    int a;
    int b;
} S;
extern G *data_ov123_020dfa7c;
extern void func_ov123_020ab2bc(int, int, int);
extern void func_ov123_020c7210(void *, void *);
extern void func_ov123_020aa898(void);
void func_ov123_020aa978(void *p) {
    volatile S s;
    int t;
    G *g                     = data_ov123_020dfa7c;
    volatile unsigned int *w = g->w;
    s.a                      = (*w & 0x1ff0000) >> 16;
    t                        = *w & 0xff;
    s.b                      = t;
    t                        = t + 12;
    s.b                      = t;
    func_ov123_020ab2bc(g->b, 0, t);
    if (s.b >= 192) {
        func_ov123_020c7210(p, func_ov123_020aa898);
    }
}
