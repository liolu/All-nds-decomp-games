typedef struct {
    int a, b;
    int (**tbl)(char *, unsigned short);
} MbState;
extern MbState data_0206e0a8;

int wctomb(char *s, unsigned short wc) {
    return data_0206e0a8.tbl[1](s, wc);
}
