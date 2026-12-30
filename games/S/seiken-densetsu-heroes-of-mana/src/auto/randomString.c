/* compiler: 1.2/sp3 */
extern signed char kRandomCharset[];
extern int rand(void);
void randomString(char *buf, int n) {
    int i;
    for (i = 0; i < n; i++) {
        unsigned int r = rand();
        buf[i]         = kRandomCharset[r % 62u];
    }
    buf[i] = 0;
}
