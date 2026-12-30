/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov038_02200e60 -> func_ov038_021fd6c4 */
/* func_ov038_02200e60: this-adjusting thunk (this -= 12) of the override func_ov038_021fd6c4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov038_021fd6c4(void);

struct ThunkB0_ov038_02200e60 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov038_02200e60 {
    virtual void Target();
};
struct Thunk_ov038_02200e60 : ThunkB0_ov038_02200e60, ThunkB1_ov038_02200e60 {
    virtual void Key();
    void Target();
};

void Thunk_ov038_02200e60::Key() {}
