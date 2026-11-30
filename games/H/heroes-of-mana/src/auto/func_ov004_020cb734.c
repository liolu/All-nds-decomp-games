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

extern G data_ov004_020cfaf0;
extern void func_ov004_020c1fd8(void *, int);
extern void func_ov004_020c2748(void *);
extern void func_ov004_020cb7c4(void);

void func_ov004_020cb734(void) {
    int i;

    for (i = 0; i < data_ov004_020cfaf0.n; i++) {
        func_ov004_020c1fd8(data_ov004_020cfaf0.arr[i], 0);
    }
    {
        GL *g = (GL *) &data_ov004_020cfaf0;
        for (i = 0; i < g->n; i++) {
            func_ov004_020c2748(g->arr[i]);
        }
    }
    func_ov004_020cb7c4();
}
