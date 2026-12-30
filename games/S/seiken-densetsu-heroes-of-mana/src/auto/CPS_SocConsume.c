/* compiler: 1.2/sp2p3 */
extern int CPSi_SocConsumeRaw();
extern int CPSi_SslConsume();
extern unsigned char OSi_ThreadInfo[];
void CPS_SocConsume(int a) {
    unsigned char *t = *(unsigned char **) (*(unsigned char **) (OSi_ThreadInfo + 4) + 0xA4);
    if (t == 0) {
        return;
    }
    if (t[9] != 0) {
        CPSi_SslConsume(a, t);
        return;
    }
    CPSi_SocConsumeRaw(a, t);
}
