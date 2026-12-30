/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov025_02200744 -> func_ov025_021fd7a4 */
/* func_ov025_02200744: this-adjusting thunk (this -= 12) of the override func_ov025_021fd7a4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov025_021fd7a4(void);

struct ThunkB0_ov025_02200744 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov025_02200744 {
    virtual void Target();
};
struct Thunk_ov025_02200744 : ThunkB0_ov025_02200744, ThunkB1_ov025_02200744 {
    virtual void Key();
    void Target();
};

void Thunk_ov025_02200744::Key() {}
