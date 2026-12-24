/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02103bc0 from sims-2-the/src/auto/func_02103bc0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
extern char data_0215c780[];
extern int data_0215e29c[];
extern void func_020c7c48(void *p);
extern void func_0208bcfc(void *fn);
extern int func_0208c374(void *g);
extern unsigned int func_020c93e8(void);
extern void func_020c93fc(unsigned int flags);
int func_0208c104(int a, int b, int c, int d, int e, int f) {
    char *g          = (char *) ((void *) (int) ((char *) (data_0215c780) + (0)));
    unsigned int irq = func_020c93e8();
    if (*(u32 *) (g + 0x34) & 4) {
        do {
            func_020c7c48(g + 0xd4);
        } while (*(u32 *) (g + 0x34) & 4);
    }
    *(u32 *) ((void *) (int) ((char *) (g) + (0x34))) |= 4;
    func_020c93fc(irq);
    *(int *) (g + 0x18) = b;
    *(int *) (g + 0x1c) = a;
    *(int *) (g + 0x20) = c;
    *(int *) (g + 0x28) = d;
    *(int *) (g + 0x2c) = e;
    if (f != 0) {
        func_0208bcfc((void *) func_0208c374);
        return 1;
    }
    *(int *) (data_0215c780 + 0xd0) = data_0215e29c[2];
    func_0208c374(g);
    return (*(int **) g)[0] == 0;
}
