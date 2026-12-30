typedef struct VT {
    unsigned char pad[0x44];
    void (*fn)(void *, void *);
} VT;
extern void *sWifiSystem;
void WifiSetupSystem_GetDateB(void *outDate) {
    unsigned int profile;
    VT *vtable;
    profile = (unsigned int) sWifiSystem + 0x530;
    profile += 0x7000;
    vtable = *(VT **) profile;
    vtable->fn(outDate, (void *) profile);
}
