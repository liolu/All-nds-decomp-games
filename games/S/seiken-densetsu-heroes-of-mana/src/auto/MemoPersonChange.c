/* compiler: 2.0/sp1p5 -profile */
typedef unsigned short u16;
extern u16 *Search_UNIT_INFO(int);
extern void MemoPersonFlag(int, int);
extern void func_02010e68(void *, void *, int);
void MemoPersonChange(int a, int b) {
    u16 tmp;
    u16 *ka, *kb;
    ka = Search_UNIT_INFO(a);
    if (ka) {
        MemoPersonFlag(b, 0);
        MemoPersonFlag(a, 1);
        kb = Search_UNIT_INFO(b);
        func_02010e68(kb, &tmp, 2);
        func_02010e68(ka, kb, 2);
        func_02010e68(&tmp, ka, 2);
    }
}
