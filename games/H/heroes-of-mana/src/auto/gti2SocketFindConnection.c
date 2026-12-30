extern int *TableLookup(int, void *);
struct S {
    int *p;
    int k;
    short s;
    char pad[0x9a];
};
int gti2SocketFindConnection(char *a, int b, short c) {
    struct S x;
    int *r;
    x.k = b;
    x.s = c;
    x.p = &x.k;
    r   = TableLookup(*(int *) (a + 0xc), &x);
    if (r) {
        return *r;
    }
    return 0;
}
