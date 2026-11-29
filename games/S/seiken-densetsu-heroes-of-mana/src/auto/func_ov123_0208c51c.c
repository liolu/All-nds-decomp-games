/* compiler: 1.2/sp3 */
typedef struct {
    char pad[0x84];
    int arr[1];
} P;
void func_ov123_0208cd2c(void *, int);
void func_ov123_0208c51c(P *p) {
    int i;
    for (i = 0; i < *(int *) ((char *) p + 0x480); i++) {
        func_ov123_0208cd2c(p, p->arr[i]);
    }
    *(int *) ((char *) p + 0x480) = 0;
}
