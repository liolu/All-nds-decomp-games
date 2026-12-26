/* compiler: 2.0/sp1p5 */
typedef struct {
    unsigned char pad[0x650];
    int n;
    void **arr;
} G;

/* same object seen with a long count: the second loop's count is not CSE'd with the first one */
typedef struct {
    unsigned char pad[0x650];
    long n;
    void **arr;
} GL;

extern G data_ov004_020cabf0;
extern void func_ov004_020bdd88(void *, int);
extern void func_ov004_020be4f8(void *);
extern void func_ov004_020c7554(void);

void func_ov004_020c74c4(void) {
    int i;

    for (i = 0; i < data_ov004_020cabf0.n; i++) {
        func_ov004_020bdd88(data_ov004_020cabf0.arr[i], 0);
    }
    {
        GL *g = (GL *) &data_ov004_020cabf0;
        for (i = 0; i < g->n; i++) {
            func_ov004_020be4f8(g->arr[i]);
        }
    }
    func_ov004_020c7554();
}
