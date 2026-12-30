/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov033_02200680 -> func_ov033_021fd6c4 */
/* func_ov033_02200680: this-adjusting thunk (this -= 12) of the override func_ov033_021fd6c4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov033_021fd6c4(void);

struct ThunkB0_ov033_02200680 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov033_02200680 {
    virtual void Target();
};
struct Thunk_ov033_02200680 : ThunkB0_ov033_02200680, ThunkB1_ov033_02200680 {
    virtual void Key();
    void Target();
};

void Thunk_ov033_02200680::Key() {}
