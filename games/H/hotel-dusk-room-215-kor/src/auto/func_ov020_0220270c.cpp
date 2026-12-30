/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov020_0220270c -> func_ov020_021fd760 */
/* func_ov020_0220270c: this-adjusting thunk (this -= 680) of the override func_ov020_021fd760 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov020_021fd760(void);

struct ThunkB0_ov020_0220270c {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov020_0220270c {
    virtual void Target();
};
struct Thunk_ov020_0220270c : ThunkB0_ov020_0220270c, ThunkB1_ov020_0220270c {
    virtual void Key();
    void Target();
};

void Thunk_ov020_0220270c::Key() {}
