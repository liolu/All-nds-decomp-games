/* compiler: 1.2/sp2p3 */
extern void (*data_ov123_020e0a5c)(int, int *, int);
void FreeFunc_SOCL(int *p) {
    if (p == 0) {
        return;
    }
    data_ov123_020e0a5c(0, p - 1, p[-1]);
}
