/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov025_02200734 -> func_ov025_021fd820 */
/* func_ov025_02200734: this-adjusting thunk (this -= 12) of the override func_ov025_021fd820 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov025_021fd820(void);

struct ThunkB0_ov025_02200734 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov025_02200734 {
    virtual void Target();
};
struct Thunk_ov025_02200734 : ThunkB0_ov025_02200734, ThunkB1_ov025_02200734 {
    virtual void Key();
    void Target();
};

void Thunk_ov025_02200734::Key() {}
