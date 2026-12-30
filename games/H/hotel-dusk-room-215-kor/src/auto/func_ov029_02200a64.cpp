/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov029_02200a64 -> func_ov029_021fd6d4 */
/* func_ov029_02200a64: this-adjusting thunk (this -= 12) of the override func_ov029_021fd6d4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov029_021fd6d4(void);

struct ThunkB0_ov029_02200a64 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov029_02200a64 {
    virtual void Target();
};
struct Thunk_ov029_02200a64 : ThunkB0_ov029_02200a64, ThunkB1_ov029_02200a64 {
    virtual void Key();
    void Target();
};

void Thunk_ov029_02200a64::Key() {}
