/* compiler: 1.2/sp2p3 */
int OS_DisableInterrupts();
void OS_RestoreInterrupts(int);
int memcmp(unsigned char *, int, int);
extern unsigned char data_ov123_020e0be4[];
void purge_session(int arg0) {
    int i;
    int t;
    unsigned char *p;
    t = OS_DisableInterrupts();
    p = data_ov123_020e0be4;
    for (i = 0; i < 4; i++) {
        if ((p[0x5A] != 0) && (memcmp(p, arg0 + 0x74, 0x20) == 0)) {
            p[0x5A] = 0;
            break;
        }
        p += 0x5C;
    }
    OS_RestoreInterrupts(t);
}
