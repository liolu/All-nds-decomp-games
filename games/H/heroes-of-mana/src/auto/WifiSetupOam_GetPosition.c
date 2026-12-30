/* compiler: 1.2/sp3 */
struct E {
    unsigned w, x;
};
void WifiSetupOam_GetPosition(char *a, int i, unsigned *p, int *q) {
    struct E *t = *(struct E **) (a + 8);
    *p          = (t[i].w & 0x1ff0000) >> 16;
    *q          = t[i].w & 0xff;
}
