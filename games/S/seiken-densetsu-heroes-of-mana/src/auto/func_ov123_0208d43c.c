/* compiler: 1.2/sp3 */
unsigned char func_ov123_0208d184(void);
void func_ov123_0208d264(void);
void func_ov123_0208e50c(unsigned char *);
void func_ov123_0208d198(int);
int func_ov123_0208d43c(void) {
    unsigned char x = func_ov123_0208d184();
    if (x == 0 || x == 0x12) {
        func_ov123_0208d264();
        return 1;
    }
    func_ov123_0208e50c(&x);
    func_ov123_0208d198(x);
    return 0;
}
