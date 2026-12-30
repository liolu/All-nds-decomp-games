/* compiler: 1.2/sp2p3 */
int OS_DisableInterrupts();
void OS_RestoreInterrupts(int);
int memcmp(unsigned char *, int, int);
extern unsigned char sSslSessionCache[];
void purge_session(int ssl) {
    int i;
    int irqState;
    unsigned char *entry;
    irqState = OS_DisableInterrupts();
    entry    = sSslSessionCache;
    for (i = 0; i < 4; i++) {
        if ((entry[0x5A] != 0) && (memcmp(entry, ssl + 0x74, 0x20) == 0)) {
            entry[0x5A] = 0;
            break;
        }
        entry += 0x5C;
    }
    OS_RestoreInterrupts(irqState);
}
