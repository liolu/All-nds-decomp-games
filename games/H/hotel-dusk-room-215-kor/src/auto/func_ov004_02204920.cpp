/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov004_02204920 -> func_ov004_021fd7c8 */
/* func_ov004_02204920: this-adjusting thunk (this -= 12) of the override func_ov004_021fd7c8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov004_021fd7c8(void);

struct ThunkB0_ov004_02204920 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov004_02204920 {
    virtual void Target();
};
struct Thunk_ov004_02204920 : ThunkB0_ov004_02204920, ThunkB1_ov004_02204920 {
    virtual void Key();
    void Target();
};

void Thunk_ov004_02204920::Key() {}
