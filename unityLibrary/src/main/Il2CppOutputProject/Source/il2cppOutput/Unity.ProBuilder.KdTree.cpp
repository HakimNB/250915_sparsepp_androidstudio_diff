#include "pch-cpp.hpp"





template <typename R>
struct VirtualFuncInvoker0
{
	typedef R (*Func)(void*, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj, invokeData.method);
	}
};
template <typename R, typename T1, typename T2>
struct VirtualFuncInvoker2
{
	typedef R (*Func)(void*, T1, T2, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1, T2 p2)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj, p1, p2, invokeData.method);
	}
};

struct TypeMath_1_tA70C827C34790519061D14D03CB647F1E9E810CA;
struct TypeMath_1_t374542BEE524710C9BA480A81AC2EE178825C8EA;
struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031;
struct CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB;
struct DoubleU5BU5D_tCC308475BD3B8229DB2582938669EF2F9ECC1FEE;
struct IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832;
struct SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C;
struct StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF;
struct DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121;
struct DuplicateNodeError_t4A9B34F399C5EBE08FEA96DF411E61062A9521F4;
struct Exception_t;
struct FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472;
struct IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220;
struct SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6;
struct String_t;
struct UnitySourceGeneratedAssemblyMonoScriptTypes_v1_t84D5EFC7B4D18B52AA7F873B14A3D13C46CC911E;
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915;

IL2CPP_EXTERN_C Il2CppSequencePoint g_sequencePointsUnity_ProBuilder_KdTree[];
IL2CPP_EXTERN_C RuntimeClass* ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Exception_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeField* U3CPrivateImplementationDetailsU3E_tF990C9EB33853A7037CABC98B552FC936BD934C0____082D04E7C644786FB481CA49FB7D44D76959535DCFC107E25BEC8AA76FDD97E3_FieldInfo_var;
IL2CPP_EXTERN_C RuntimeField* U3CPrivateImplementationDetailsU3E_tF990C9EB33853A7037CABC98B552FC936BD934C0____E1F39F134029F94CC488229F42907E2901B8B19223DA01264CE783A16EF96F74_FieldInfo_var;
IL2CPP_EXTERN_C String_t* _stringLiteral789F6EB390935724E847FEF78009D7D062260AE4;
IL2CPP_EXTERN_C const RuntimeMethod* DoubleMath_Add_m9EB25BB3E6BF460C73296D6FAAC04967D84C9A4D_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* DoubleMath_AreEqual_mF4B15D9915AA030D483B178038A069AC6552FD14_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* DoubleMath_Compare_mE3E45E1D92D3D59D72396E2E81AA36F7DF69B3CC_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* DoubleMath_DistanceSquaredBetweenPoints_m6484CF4C6EA79FCA691CFDBAEECD0A4A4A1E3BC5_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* DoubleMath_Multiply_m7765833C67DA11A222950DCC01BCD6A7BD04FF8C_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* DoubleMath_Subtract_m033458EC190E74B04465E050B197C70032AE4D9A_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* DoubleMath__ctor_m383444BEB0AC8E3FDD6BD45E7E7A4E1AF08836E9_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* DoubleMath_get_MaxValue_m1046CFAB1483B8DC61D713CB53AB14926BAD9F88_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* DoubleMath_get_MinValue_m1E47FC09B8CAB7EE1B7544C327E55131287595CA_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* DoubleMath_get_NegativeInfinity_mCBD27050EA52A9BDBDC4D2B600743DD765D47C21_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* DoubleMath_get_PositiveInfinity_mFF2385241F529C96777F57EE5DF7B73FBF964299_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* DoubleMath_get_Zero_m618690D4ABEE8D156F5A701634DCF5B6B79840DF_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* DuplicateNodeError__ctor_m8D8D65F500D5C59D4B65893B1EC96FD19B2A9AF7_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FloatMath_Add_mB1E5237E0C236D82848AEC5A5849B2D79AEE5440_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FloatMath_AreEqual_mE57C66C6A7E55F50E5A0FDF707ACFCF7918894DC_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FloatMath_Compare_m7C257C05C46C30E54D9386E55477F117E4222143_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FloatMath_DistanceSquaredBetweenPoints_m483A8B0B756B27B3FA12A23FF1448FAC51FF7D3B_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FloatMath_Multiply_m4149E71D41BEBDFFF7A9E630306C8686B8D49616_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FloatMath_Subtract_mA1DB886FE613CDA53601612D96DA919245723163_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FloatMath__ctor_mDAFB21A490BF4EF49B26DD79212810D4A6A4B071_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FloatMath_get_MaxValue_mE0077EB44C4F5E72D75A66A553E2E98896EFBE75_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FloatMath_get_MinValue_mAF23F78D3EC9CA8EC8E71B9EA37E803EAF5E14D9_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FloatMath_get_NegativeInfinity_m083E0731CB0E24D1C412EC9177814768465A5443_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FloatMath_get_PositiveInfinity_m4E4516F4842EA2772F5960A3F1D0BA787DC73AE2_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FloatMath_get_Zero_mD441F84DD7AF38A937EFBAEA4CAC4C8A96680F32_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TypeMath_1__ctor_mA445FFD5A52D2BDB507C64E5B51667EC0A8A83C4_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TypeMath_1__ctor_mE43048F8D2F2A57E4E66B24F8D7D670EAE06B10F_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* UnitySourceGeneratedAssemblyMonoScriptTypes_v1_Get_mF5187A32AD47327B7707230B6E9E3FC19E6C12A8_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* UnitySourceGeneratedAssemblyMonoScriptTypes_v1__ctor_m51C7EB02E3892E06FD94307AF2D42944FABB1175_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeType* DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121_0_0_0_var;
IL2CPP_EXTERN_C const RuntimeType* DuplicateNodeError_t4A9B34F399C5EBE08FEA96DF411E61062A9521F4_0_0_0_var;
IL2CPP_EXTERN_C const RuntimeType* FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472_0_0_0_var;
IL2CPP_EXTERN_C const RuntimeType* MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1_0_0_0_var;
struct Exception_t_marshaled_com;
struct Exception_t_marshaled_pinvoke;

struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031;
struct DoubleU5BU5D_tCC308475BD3B8229DB2582938669EF2F9ECC1FEE;
struct SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C;

IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
struct U3CModuleU3E_t2A9C2A017FBA5FACDB71BAA91E084385EB479C81 
{
};
struct TypeMath_1_tA70C827C34790519061D14D03CB647F1E9E810CA  : public RuntimeObject
{
};
struct TypeMath_1_t374542BEE524710C9BA480A81AC2EE178825C8EA  : public RuntimeObject
{
};
struct U3CPrivateImplementationDetailsU3E_tF990C9EB33853A7037CABC98B552FC936BD934C0  : public RuntimeObject
{
};
struct String_t  : public RuntimeObject
{
	int32_t ____stringLength;
	Il2CppChar ____firstChar;
};
struct UnitySourceGeneratedAssemblyMonoScriptTypes_v1_t84D5EFC7B4D18B52AA7F873B14A3D13C46CC911E  : public RuntimeObject
{
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F  : public RuntimeObject
{
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_pinvoke
{
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_com
{
};
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22 
{
	bool ___m_value;
};
struct Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3 
{
	uint8_t ___m_value;
};
struct Double_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F 
{
	double ___m_value;
};
struct DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121  : public TypeMath_1_tA70C827C34790519061D14D03CB647F1E9E810CA
{
};
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2  : public ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F
{
};
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2_marshaled_pinvoke
{
};
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2_marshaled_com
{
};
struct FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472  : public TypeMath_1_t374542BEE524710C9BA480A81AC2EE178825C8EA
{
};
struct Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C 
{
	int32_t ___m_value;
};
struct IntPtr_t 
{
	void* ___m_value;
};
struct Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C 
{
	float ___m_value;
};
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915 
{
	union
	{
		struct
		{
		};
		uint8_t Void_t4861ACF8F4594C3437BB48B6E56783494B843915__padding[1];
	};
};
#pragma pack(push, tp, 1)
struct __StaticArrayInitTypeSizeU3D1158_t95073503D7FF0AC381D9870B52E840089BA06B0C 
{
	union
	{
		struct
		{
			union
			{
			};
		};
		uint8_t __StaticArrayInitTypeSizeU3D1158_t95073503D7FF0AC381D9870B52E840089BA06B0C__padding[1158];
	};
};
#pragma pack(pop, tp)
#pragma pack(push, tp, 1)
struct __StaticArrayInitTypeSizeU3D671_tE6A11BC6920C0803922E5D1BA3BEBCFD65967BFF 
{
	union
	{
		struct
		{
			union
			{
			};
		};
		uint8_t __StaticArrayInitTypeSizeU3D671_tE6A11BC6920C0803922E5D1BA3BEBCFD65967BFF__padding[671];
	};
};
#pragma pack(pop, tp)
struct MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1 
{
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___FilePathsData;
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___TypesData;
	int32_t ___TotalTypes;
	int32_t ___TotalFiles;
	bool ___IsEditorOnly;
};
struct MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1_marshaled_pinvoke
{
	Il2CppSafeArray* ___FilePathsData;
	Il2CppSafeArray* ___TypesData;
	int32_t ___TotalTypes;
	int32_t ___TotalFiles;
	int32_t ___IsEditorOnly;
};
struct MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1_marshaled_com
{
	Il2CppSafeArray* ___FilePathsData;
	Il2CppSafeArray* ___TypesData;
	int32_t ___TotalTypes;
	int32_t ___TotalFiles;
	int32_t ___IsEditorOnly;
};
struct AddDuplicateBehavior_t2189810CDF717740BBD6AA846F007062D9B3D6F1 
{
	int32_t ___value__;
};
struct Exception_t  : public RuntimeObject
{
	String_t* ____className;
	String_t* ____message;
	RuntimeObject* ____data;
	Exception_t* ____innerException;
	String_t* ____helpURL;
	RuntimeObject* ____stackTrace;
	String_t* ____stackTraceString;
	String_t* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	RuntimeObject* ____dynamicMethods;
	int32_t ____HResult;
	String_t* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct Exception_t_marshaled_pinvoke
{
	char* ____className;
	char* ____message;
	RuntimeObject* ____data;
	Exception_t_marshaled_pinvoke* ____innerException;
	char* ____helpURL;
	Il2CppIUnknown* ____stackTrace;
	char* ____stackTraceString;
	char* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	Il2CppIUnknown* ____dynamicMethods;
	int32_t ____HResult;
	char* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	Il2CppSafeArray* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct Exception_t_marshaled_com
{
	Il2CppChar* ____className;
	Il2CppChar* ____message;
	RuntimeObject* ____data;
	Exception_t_marshaled_com* ____innerException;
	Il2CppChar* ____helpURL;
	Il2CppIUnknown* ____stackTrace;
	Il2CppChar* ____stackTraceString;
	Il2CppChar* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	Il2CppIUnknown* ____dynamicMethods;
	int32_t ____HResult;
	Il2CppChar* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	Il2CppSafeArray* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct RuntimeFieldHandle_t6E4C45B6D2EA12FC99185805A7E77527899B25C5 
{
	intptr_t ___value;
};
struct DuplicateNodeError_t4A9B34F399C5EBE08FEA96DF411E61062A9521F4  : public Exception_t
{
};
struct U3CPrivateImplementationDetailsU3E_tF990C9EB33853A7037CABC98B552FC936BD934C0_StaticFields
{
	__StaticArrayInitTypeSizeU3D1158_t95073503D7FF0AC381D9870B52E840089BA06B0C ___082D04E7C644786FB481CA49FB7D44D76959535DCFC107E25BEC8AA76FDD97E3;
	__StaticArrayInitTypeSizeU3D671_tE6A11BC6920C0803922E5D1BA3BEBCFD65967BFF ___E1F39F134029F94CC488229F42907E2901B8B19223DA01264CE783A16EF96F74;
};
struct String_t_StaticFields
{
	String_t* ___Empty;
};
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_StaticFields
{
	String_t* ___TrueString;
	String_t* ___FalseString;
};
struct Exception_t_StaticFields
{
	RuntimeObject* ___s_EDILock;
};
#ifdef __clang__
#pragma clang diagnostic pop
#endif
struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031  : public RuntimeArray
{
	ALIGN_FIELD (8) uint8_t m_Items[1];

	inline uint8_t GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline uint8_t* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, uint8_t value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline uint8_t GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline uint8_t* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, uint8_t value)
	{
		m_Items[index] = value;
	}
};
struct DoubleU5BU5D_tCC308475BD3B8229DB2582938669EF2F9ECC1FEE  : public RuntimeArray
{
	ALIGN_FIELD (8) double m_Items[1];

	inline double GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline double* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, double value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline double GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline double* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, double value)
	{
		m_Items[index] = value;
	}
};
struct SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C  : public RuntimeArray
{
	ALIGN_FIELD (8) float m_Items[1];

	inline float GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline float* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, float value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline float GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline float* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, float value)
	{
		m_Items[index] = value;
	}
};


IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TypeMath_1__ctor_mE43048F8D2F2A57E4E66B24F8D7D670EAE06B10F_gshared (TypeMath_1_tA70C827C34790519061D14D03CB647F1E9E810CA* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TypeMath_1__ctor_mA445FFD5A52D2BDB507C64E5B51667EC0A8A83C4_gshared (TypeMath_1_t374542BEE524710C9BA480A81AC2EE178825C8EA* __this, const RuntimeMethod* method) ;

IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void RuntimeHelpers_InitializeArray_m751372AA3F24FBF6DA9B9D687CBFA2DE436CAB9B (RuntimeArray* ___0_array, RuntimeFieldHandle_t6E4C45B6D2EA12FC99185805A7E77527899B25C5 ___1_fldHandle, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2 (RuntimeObject* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Exception__ctor_m9B2BD92CD68916245A75109105D9071C9D430E7F (Exception_t* __this, String_t* ___0_message, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Double_CompareTo_m40FD7CA33B178CCFA4B6755267DC67841092CCFC (double* __this, double ___0_value, const RuntimeMethod* method) ;
inline void TypeMath_1__ctor_mE43048F8D2F2A57E4E66B24F8D7D670EAE06B10F (TypeMath_1_tA70C827C34790519061D14D03CB647F1E9E810CA* __this, const RuntimeMethod* method)
{
	((  void (*) (TypeMath_1_tA70C827C34790519061D14D03CB647F1E9E810CA*, const RuntimeMethod*))TypeMath_1__ctor_mE43048F8D2F2A57E4E66B24F8D7D670EAE06B10F_gshared)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Single_CompareTo_m06F7868162EB392D3E99103D1A0BD27463C9E66F (float* __this, float ___0_value, const RuntimeMethod* method) ;
inline void TypeMath_1__ctor_mA445FFD5A52D2BDB507C64E5B51667EC0A8A83C4 (TypeMath_1_t374542BEE524710C9BA480A81AC2EE178825C8EA* __this, const RuntimeMethod* method)
{
	((  void (*) (TypeMath_1_t374542BEE524710C9BA480A81AC2EE178825C8EA*, const RuntimeMethod*))TypeMath_1__ctor_mA445FFD5A52D2BDB507C64E5B51667EC0A8A83C4_gshared)(__this, method);
}
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1 UnitySourceGeneratedAssemblyMonoScriptTypes_v1_Get_mF5187A32AD47327B7707230B6E9E3FC19E6C12A8 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPrivateImplementationDetailsU3E_tF990C9EB33853A7037CABC98B552FC936BD934C0____082D04E7C644786FB481CA49FB7D44D76959535DCFC107E25BEC8AA76FDD97E3_FieldInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPrivateImplementationDetailsU3E_tF990C9EB33853A7037CABC98B552FC936BD934C0____E1F39F134029F94CC488229F42907E2901B8B19223DA01264CE783A16EF96F74_FieldInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&UnitySourceGeneratedAssemblyMonoScriptTypes_v1_Get_mF5187A32AD47327B7707230B6E9E3FC19E6C12A8_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(UnitySourceGeneratedAssemblyMonoScriptTypes_v1_Get_mF5187A32AD47327B7707230B6E9E3FC19E6C12A8_RuntimeMethod_var);
	MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1 V_0;
	memset((&V_0), 0, sizeof(V_0));
	MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1 V_1;
	memset((&V_1), 0, sizeof(V_1));
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, UnitySourceGeneratedAssemblyMonoScriptTypes_v1_Get_mF5187A32AD47327B7707230B6E9E3FC19E6C12A8_RuntimeMethod_var, NULL, NULL, NULL);
	CHECK_METHOD_ENTRY_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 0));
	CHECK_METHOD_EXIT_SEQ_POINT(methodExitChecker, methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1));
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 2));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 3));
		il2cpp_codegen_initobj((&V_0), sizeof(MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1));
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)(ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)SZArrayNew(ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031_il2cpp_TypeInfo_var, (uint32_t)((int32_t)1158));
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_1 = L_0;
		RuntimeFieldHandle_t6E4C45B6D2EA12FC99185805A7E77527899B25C5 L_2 = { reinterpret_cast<intptr_t> (U3CPrivateImplementationDetailsU3E_tF990C9EB33853A7037CABC98B552FC936BD934C0____082D04E7C644786FB481CA49FB7D44D76959535DCFC107E25BEC8AA76FDD97E3_FieldInfo_var) };
		STORE_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 4));
		RuntimeHelpers_InitializeArray_m751372AA3F24FBF6DA9B9D687CBFA2DE436CAB9B((RuntimeArray*)L_1, L_2, NULL);
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 4));
		(&V_0)->___FilePathsData = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&(&V_0)->___FilePathsData), (void*)L_1);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_3 = (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)(ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)SZArrayNew(ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031_il2cpp_TypeInfo_var, (uint32_t)((int32_t)671));
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_4 = L_3;
		RuntimeFieldHandle_t6E4C45B6D2EA12FC99185805A7E77527899B25C5 L_5 = { reinterpret_cast<intptr_t> (U3CPrivateImplementationDetailsU3E_tF990C9EB33853A7037CABC98B552FC936BD934C0____E1F39F134029F94CC488229F42907E2901B8B19223DA01264CE783A16EF96F74_FieldInfo_var) };
		STORE_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 5));
		RuntimeHelpers_InitializeArray_m751372AA3F24FBF6DA9B9D687CBFA2DE436CAB9B((RuntimeArray*)L_4, L_5, NULL);
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 5));
		(&V_0)->___TypesData = L_4;
		Il2CppCodeGenWriteBarrier((void**)(&(&V_0)->___TypesData), (void*)L_4);
		(&V_0)->___TotalFiles = ((int32_t)11);
		(&V_0)->___TotalTypes = ((int32_t)14);
		(&V_0)->___IsEditorOnly = (bool)0;
		MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1 L_6 = V_0;
		V_1 = L_6;
		goto IL_005f;
	}

IL_005f:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 6));
		MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1 L_7 = V_1;
		return L_7;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnitySourceGeneratedAssemblyMonoScriptTypes_v1__ctor_m51C7EB02E3892E06FD94307AF2D42944FABB1175 (UnitySourceGeneratedAssemblyMonoScriptTypes_v1_t84D5EFC7B4D18B52AA7F873B14A3D13C46CC911E* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&UnitySourceGeneratedAssemblyMonoScriptTypes_v1__ctor_m51C7EB02E3892E06FD94307AF2D42944FABB1175_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(UnitySourceGeneratedAssemblyMonoScriptTypes_v1__ctor_m51C7EB02E3892E06FD94307AF2D42944FABB1175_RuntimeMethod_var);
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, UnitySourceGeneratedAssemblyMonoScriptTypes_v1__ctor_m51C7EB02E3892E06FD94307AF2D42944FABB1175_RuntimeMethod_var, NULL, NULL, NULL);
	CHECK_PAUSE_POINT;
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C void MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1_marshal_pinvoke(const MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1& unmarshaled, MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1_marshaled_pinvoke& marshaled)
{
	marshaled.___FilePathsData = il2cpp_codegen_com_marshal_safe_array(IL2CPP_VT_I1, unmarshaled.___FilePathsData);
	marshaled.___TypesData = il2cpp_codegen_com_marshal_safe_array(IL2CPP_VT_I1, unmarshaled.___TypesData);
	marshaled.___TotalTypes = unmarshaled.___TotalTypes;
	marshaled.___TotalFiles = unmarshaled.___TotalFiles;
	marshaled.___IsEditorOnly = static_cast<int32_t>(unmarshaled.___IsEditorOnly);
}
IL2CPP_EXTERN_C void MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1_marshal_pinvoke_back(const MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1_marshaled_pinvoke& marshaled, MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1& unmarshaled)
{
	unmarshaled.___FilePathsData = (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)il2cpp_codegen_com_marshal_safe_array_result(IL2CPP_VT_I1, il2cpp_defaults.byte_class, marshaled.___FilePathsData);
	Il2CppCodeGenWriteBarrier((void**)(&unmarshaled.___FilePathsData), (void*)(ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)il2cpp_codegen_com_marshal_safe_array_result(IL2CPP_VT_I1, il2cpp_defaults.byte_class, marshaled.___FilePathsData));
	unmarshaled.___TypesData = (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)il2cpp_codegen_com_marshal_safe_array_result(IL2CPP_VT_I1, il2cpp_defaults.byte_class, marshaled.___TypesData);
	Il2CppCodeGenWriteBarrier((void**)(&unmarshaled.___TypesData), (void*)(ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)il2cpp_codegen_com_marshal_safe_array_result(IL2CPP_VT_I1, il2cpp_defaults.byte_class, marshaled.___TypesData));
	int32_t unmarshaledTotalTypes_temp_2 = 0;
	unmarshaledTotalTypes_temp_2 = marshaled.___TotalTypes;
	unmarshaled.___TotalTypes = unmarshaledTotalTypes_temp_2;
	int32_t unmarshaledTotalFiles_temp_3 = 0;
	unmarshaledTotalFiles_temp_3 = marshaled.___TotalFiles;
	unmarshaled.___TotalFiles = unmarshaledTotalFiles_temp_3;
	bool unmarshaledIsEditorOnly_temp_4 = false;
	unmarshaledIsEditorOnly_temp_4 = static_cast<bool>(marshaled.___IsEditorOnly);
	unmarshaled.___IsEditorOnly = unmarshaledIsEditorOnly_temp_4;
}
IL2CPP_EXTERN_C void MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1_marshal_pinvoke_cleanup(MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1_marshaled_pinvoke& marshaled)
{
	il2cpp_codegen_com_destroy_safe_array(marshaled.___FilePathsData);
	marshaled.___FilePathsData = NULL;
	il2cpp_codegen_com_destroy_safe_array(marshaled.___TypesData);
	marshaled.___TypesData = NULL;
}
IL2CPP_EXTERN_C void MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1_marshal_com(const MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1& unmarshaled, MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1_marshaled_com& marshaled)
{
	marshaled.___FilePathsData = il2cpp_codegen_com_marshal_safe_array(IL2CPP_VT_I1, unmarshaled.___FilePathsData);
	marshaled.___TypesData = il2cpp_codegen_com_marshal_safe_array(IL2CPP_VT_I1, unmarshaled.___TypesData);
	marshaled.___TotalTypes = unmarshaled.___TotalTypes;
	marshaled.___TotalFiles = unmarshaled.___TotalFiles;
	marshaled.___IsEditorOnly = static_cast<int32_t>(unmarshaled.___IsEditorOnly);
}
IL2CPP_EXTERN_C void MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1_marshal_com_back(const MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1_marshaled_com& marshaled, MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1& unmarshaled)
{
	unmarshaled.___FilePathsData = (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)il2cpp_codegen_com_marshal_safe_array_result(IL2CPP_VT_I1, il2cpp_defaults.byte_class, marshaled.___FilePathsData);
	Il2CppCodeGenWriteBarrier((void**)(&unmarshaled.___FilePathsData), (void*)(ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)il2cpp_codegen_com_marshal_safe_array_result(IL2CPP_VT_I1, il2cpp_defaults.byte_class, marshaled.___FilePathsData));
	unmarshaled.___TypesData = (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)il2cpp_codegen_com_marshal_safe_array_result(IL2CPP_VT_I1, il2cpp_defaults.byte_class, marshaled.___TypesData);
	Il2CppCodeGenWriteBarrier((void**)(&unmarshaled.___TypesData), (void*)(ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)il2cpp_codegen_com_marshal_safe_array_result(IL2CPP_VT_I1, il2cpp_defaults.byte_class, marshaled.___TypesData));
	int32_t unmarshaledTotalTypes_temp_2 = 0;
	unmarshaledTotalTypes_temp_2 = marshaled.___TotalTypes;
	unmarshaled.___TotalTypes = unmarshaledTotalTypes_temp_2;
	int32_t unmarshaledTotalFiles_temp_3 = 0;
	unmarshaledTotalFiles_temp_3 = marshaled.___TotalFiles;
	unmarshaled.___TotalFiles = unmarshaledTotalFiles_temp_3;
	bool unmarshaledIsEditorOnly_temp_4 = false;
	unmarshaledIsEditorOnly_temp_4 = static_cast<bool>(marshaled.___IsEditorOnly);
	unmarshaled.___IsEditorOnly = unmarshaledIsEditorOnly_temp_4;
}
IL2CPP_EXTERN_C void MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1_marshal_com_cleanup(MonoScriptData_tEB5D2CCE5FFEC2AD77372FE74E7001E2310A2CB1_marshaled_com& marshaled)
{
	il2cpp_codegen_com_destroy_safe_array(marshaled.___FilePathsData);
	marshaled.___FilePathsData = NULL;
	il2cpp_codegen_com_destroy_safe_array(marshaled.___TypesData);
	marshaled.___TypesData = NULL;
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DuplicateNodeError__ctor_m8D8D65F500D5C59D4B65893B1EC96FD19B2A9AF7 (DuplicateNodeError_t4A9B34F399C5EBE08FEA96DF411E61062A9521F4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DuplicateNodeError__ctor_m8D8D65F500D5C59D4B65893B1EC96FD19B2A9AF7_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DuplicateNodeError_t4A9B34F399C5EBE08FEA96DF411E61062A9521F4_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Exception_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral789F6EB390935724E847FEF78009D7D062260AE4);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(DuplicateNodeError__ctor_m8D8D65F500D5C59D4B65893B1EC96FD19B2A9AF7_RuntimeMethod_var);
	DECLARE_METHOD_THIS(methodExecutionContextThis, (&__this));
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, DuplicateNodeError__ctor_m8D8D65F500D5C59D4B65893B1EC96FD19B2A9AF7_RuntimeMethod_var, methodExecutionContextThis, NULL, NULL);
	CHECK_METHOD_ENTRY_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 94));
	CHECK_METHOD_EXIT_SEQ_POINT(methodExitChecker, methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 95));
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 96));
		STORE_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 97));
		il2cpp_codegen_runtime_class_init_inline(Exception_t_il2cpp_TypeInfo_var);
		Exception__ctor_m9B2BD92CD68916245A75109105D9071C9D430E7F(__this, _stringLiteral789F6EB390935724E847FEF78009D7D062260AE4, NULL);
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 97));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 98));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 99));
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t DoubleMath_Compare_mE3E45E1D92D3D59D72396E2E81AA36F7DF69B3CC (DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121* __this, double ___0_a, double ___1_b, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DoubleMath_Compare_mE3E45E1D92D3D59D72396E2E81AA36F7DF69B3CC_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121_0_0_0_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(DoubleMath_Compare_mE3E45E1D92D3D59D72396E2E81AA36F7DF69B3CC_RuntimeMethod_var);
	int32_t V_0 = 0;
	DECLARE_METHOD_THIS(methodExecutionContextThis, (&__this));
	DECLARE_METHOD_PARAMS(methodExecutionContextParameters, (&___0_a), (&___1_b));
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, DoubleMath_Compare_mE3E45E1D92D3D59D72396E2E81AA36F7DF69B3CC_RuntimeMethod_var, methodExecutionContextThis, methodExecutionContextParameters, NULL);
	CHECK_METHOD_ENTRY_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1044));
	CHECK_METHOD_EXIT_SEQ_POINT(methodExitChecker, methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1045));
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1046));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1047));
		double L_0 = ___1_b;
		STORE_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1048));
		int32_t L_1;
		L_1 = Double_CompareTo_m40FD7CA33B178CCFA4B6755267DC67841092CCFC((&___0_a), L_0, NULL);
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1048));
		V_0 = L_1;
		goto IL_000c;
	}

IL_000c:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1049));
		int32_t L_2 = V_0;
		return L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool DoubleMath_AreEqual_mF4B15D9915AA030D483B178038A069AC6552FD14 (DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121* __this, double ___0_a, double ___1_b, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DoubleMath_AreEqual_mF4B15D9915AA030D483B178038A069AC6552FD14_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121_0_0_0_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(DoubleMath_AreEqual_mF4B15D9915AA030D483B178038A069AC6552FD14_RuntimeMethod_var);
	bool V_0 = false;
	DECLARE_METHOD_THIS(methodExecutionContextThis, (&__this));
	DECLARE_METHOD_PARAMS(methodExecutionContextParameters, (&___0_a), (&___1_b));
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, DoubleMath_AreEqual_mF4B15D9915AA030D483B178038A069AC6552FD14_RuntimeMethod_var, methodExecutionContextThis, methodExecutionContextParameters, NULL);
	CHECK_METHOD_ENTRY_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1050));
	CHECK_METHOD_EXIT_SEQ_POINT(methodExitChecker, methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1051));
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1052));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1053));
		double L_0 = ___0_a;
		double L_1 = ___1_b;
		V_0 = (bool)((((double)L_0) == ((double)L_1))? 1 : 0);
		goto IL_0008;
	}

IL_0008:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1054));
		bool L_2 = V_0;
		return L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR double DoubleMath_get_MinValue_m1E47FC09B8CAB7EE1B7544C327E55131287595CA (DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DoubleMath_get_MinValue_m1E47FC09B8CAB7EE1B7544C327E55131287595CA_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121_0_0_0_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(DoubleMath_get_MinValue_m1E47FC09B8CAB7EE1B7544C327E55131287595CA_RuntimeMethod_var);
	double V_0 = 0.0;
	DECLARE_METHOD_THIS(methodExecutionContextThis, (&__this));
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, DoubleMath_get_MinValue_m1E47FC09B8CAB7EE1B7544C327E55131287595CA_RuntimeMethod_var, methodExecutionContextThis, NULL, NULL);
	CHECK_METHOD_ENTRY_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1055));
	CHECK_METHOD_EXIT_SEQ_POINT(methodExitChecker, methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1056));
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1057));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1058));
		V_0 = (-1.7976931348623157E+308);
		goto IL_000d;
	}

IL_000d:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1059));
		double L_0 = V_0;
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR double DoubleMath_get_MaxValue_m1046CFAB1483B8DC61D713CB53AB14926BAD9F88 (DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DoubleMath_get_MaxValue_m1046CFAB1483B8DC61D713CB53AB14926BAD9F88_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121_0_0_0_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(DoubleMath_get_MaxValue_m1046CFAB1483B8DC61D713CB53AB14926BAD9F88_RuntimeMethod_var);
	double V_0 = 0.0;
	DECLARE_METHOD_THIS(methodExecutionContextThis, (&__this));
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, DoubleMath_get_MaxValue_m1046CFAB1483B8DC61D713CB53AB14926BAD9F88_RuntimeMethod_var, methodExecutionContextThis, NULL, NULL);
	CHECK_METHOD_ENTRY_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1060));
	CHECK_METHOD_EXIT_SEQ_POINT(methodExitChecker, methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1061));
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1062));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1063));
		V_0 = (1.7976931348623157E+308);
		goto IL_000d;
	}

IL_000d:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1064));
		double L_0 = V_0;
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR double DoubleMath_get_Zero_m618690D4ABEE8D156F5A701634DCF5B6B79840DF (DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DoubleMath_get_Zero_m618690D4ABEE8D156F5A701634DCF5B6B79840DF_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121_0_0_0_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(DoubleMath_get_Zero_m618690D4ABEE8D156F5A701634DCF5B6B79840DF_RuntimeMethod_var);
	double V_0 = 0.0;
	DECLARE_METHOD_THIS(methodExecutionContextThis, (&__this));
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, DoubleMath_get_Zero_m618690D4ABEE8D156F5A701634DCF5B6B79840DF_RuntimeMethod_var, methodExecutionContextThis, NULL, NULL);
	CHECK_METHOD_ENTRY_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1065));
	CHECK_METHOD_EXIT_SEQ_POINT(methodExitChecker, methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1066));
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1067));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1068));
		V_0 = (0.0);
		goto IL_000d;
	}

IL_000d:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1069));
		double L_0 = V_0;
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR double DoubleMath_get_NegativeInfinity_mCBD27050EA52A9BDBDC4D2B600743DD765D47C21 (DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DoubleMath_get_NegativeInfinity_mCBD27050EA52A9BDBDC4D2B600743DD765D47C21_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121_0_0_0_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(DoubleMath_get_NegativeInfinity_mCBD27050EA52A9BDBDC4D2B600743DD765D47C21_RuntimeMethod_var);
	double V_0 = 0.0;
	DECLARE_METHOD_THIS(methodExecutionContextThis, (&__this));
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, DoubleMath_get_NegativeInfinity_mCBD27050EA52A9BDBDC4D2B600743DD765D47C21_RuntimeMethod_var, methodExecutionContextThis, NULL, NULL);
	CHECK_METHOD_ENTRY_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1070));
	CHECK_METHOD_EXIT_SEQ_POINT(methodExitChecker, methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1071));
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1072));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1073));
		V_0 = (-std::numeric_limits<double>::infinity());
		goto IL_000d;
	}

IL_000d:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1074));
		double L_0 = V_0;
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR double DoubleMath_get_PositiveInfinity_mFF2385241F529C96777F57EE5DF7B73FBF964299 (DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DoubleMath_get_PositiveInfinity_mFF2385241F529C96777F57EE5DF7B73FBF964299_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121_0_0_0_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(DoubleMath_get_PositiveInfinity_mFF2385241F529C96777F57EE5DF7B73FBF964299_RuntimeMethod_var);
	double V_0 = 0.0;
	DECLARE_METHOD_THIS(methodExecutionContextThis, (&__this));
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, DoubleMath_get_PositiveInfinity_mFF2385241F529C96777F57EE5DF7B73FBF964299_RuntimeMethod_var, methodExecutionContextThis, NULL, NULL);
	CHECK_METHOD_ENTRY_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1075));
	CHECK_METHOD_EXIT_SEQ_POINT(methodExitChecker, methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1076));
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1077));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1078));
		V_0 = (std::numeric_limits<double>::infinity());
		goto IL_000d;
	}

IL_000d:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1079));
		double L_0 = V_0;
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR double DoubleMath_Add_m9EB25BB3E6BF460C73296D6FAAC04967D84C9A4D (DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121* __this, double ___0_a, double ___1_b, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DoubleMath_Add_m9EB25BB3E6BF460C73296D6FAAC04967D84C9A4D_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121_0_0_0_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(DoubleMath_Add_m9EB25BB3E6BF460C73296D6FAAC04967D84C9A4D_RuntimeMethod_var);
	double V_0 = 0.0;
	DECLARE_METHOD_THIS(methodExecutionContextThis, (&__this));
	DECLARE_METHOD_PARAMS(methodExecutionContextParameters, (&___0_a), (&___1_b));
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, DoubleMath_Add_m9EB25BB3E6BF460C73296D6FAAC04967D84C9A4D_RuntimeMethod_var, methodExecutionContextThis, methodExecutionContextParameters, NULL);
	CHECK_METHOD_ENTRY_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1080));
	CHECK_METHOD_EXIT_SEQ_POINT(methodExitChecker, methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1081));
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1082));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1083));
		double L_0 = ___0_a;
		double L_1 = ___1_b;
		V_0 = ((double)il2cpp_codegen_add(L_0, L_1));
		goto IL_0007;
	}

IL_0007:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1084));
		double L_2 = V_0;
		return L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR double DoubleMath_Subtract_m033458EC190E74B04465E050B197C70032AE4D9A (DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121* __this, double ___0_a, double ___1_b, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DoubleMath_Subtract_m033458EC190E74B04465E050B197C70032AE4D9A_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121_0_0_0_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(DoubleMath_Subtract_m033458EC190E74B04465E050B197C70032AE4D9A_RuntimeMethod_var);
	double V_0 = 0.0;
	DECLARE_METHOD_THIS(methodExecutionContextThis, (&__this));
	DECLARE_METHOD_PARAMS(methodExecutionContextParameters, (&___0_a), (&___1_b));
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, DoubleMath_Subtract_m033458EC190E74B04465E050B197C70032AE4D9A_RuntimeMethod_var, methodExecutionContextThis, methodExecutionContextParameters, NULL);
	CHECK_METHOD_ENTRY_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1085));
	CHECK_METHOD_EXIT_SEQ_POINT(methodExitChecker, methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1086));
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1087));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1088));
		double L_0 = ___0_a;
		double L_1 = ___1_b;
		V_0 = ((double)il2cpp_codegen_subtract(L_0, L_1));
		goto IL_0007;
	}

IL_0007:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1089));
		double L_2 = V_0;
		return L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR double DoubleMath_Multiply_m7765833C67DA11A222950DCC01BCD6A7BD04FF8C (DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121* __this, double ___0_a, double ___1_b, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DoubleMath_Multiply_m7765833C67DA11A222950DCC01BCD6A7BD04FF8C_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121_0_0_0_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(DoubleMath_Multiply_m7765833C67DA11A222950DCC01BCD6A7BD04FF8C_RuntimeMethod_var);
	double V_0 = 0.0;
	DECLARE_METHOD_THIS(methodExecutionContextThis, (&__this));
	DECLARE_METHOD_PARAMS(methodExecutionContextParameters, (&___0_a), (&___1_b));
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, DoubleMath_Multiply_m7765833C67DA11A222950DCC01BCD6A7BD04FF8C_RuntimeMethod_var, methodExecutionContextThis, methodExecutionContextParameters, NULL);
	CHECK_METHOD_ENTRY_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1090));
	CHECK_METHOD_EXIT_SEQ_POINT(methodExitChecker, methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1091));
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1092));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1093));
		double L_0 = ___0_a;
		double L_1 = ___1_b;
		V_0 = ((double)il2cpp_codegen_multiply(L_0, L_1));
		goto IL_0007;
	}

IL_0007:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1094));
		double L_2 = V_0;
		return L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR double DoubleMath_DistanceSquaredBetweenPoints_m6484CF4C6EA79FCA691CFDBAEECD0A4A4A1E3BC5 (DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121* __this, DoubleU5BU5D_tCC308475BD3B8229DB2582938669EF2F9ECC1FEE* ___0_a, DoubleU5BU5D_tCC308475BD3B8229DB2582938669EF2F9ECC1FEE* ___1_b, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DoubleMath_DistanceSquaredBetweenPoints_m6484CF4C6EA79FCA691CFDBAEECD0A4A4A1E3BC5_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121_0_0_0_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(DoubleMath_DistanceSquaredBetweenPoints_m6484CF4C6EA79FCA691CFDBAEECD0A4A4A1E3BC5_RuntimeMethod_var);
	double V_0 = 0.0;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	double V_3 = 0.0;
	double V_4 = 0.0;
	bool V_5 = false;
	double V_6 = 0.0;
	DECLARE_METHOD_THIS(methodExecutionContextThis, (&__this));
	DECLARE_METHOD_PARAMS(methodExecutionContextParameters, (&___0_a), (&___1_b));
	DECLARE_METHOD_LOCALS(methodExecutionContextLocals, (&V_0), (&V_1), (&V_2), (&V_3), (&V_4));
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, DoubleMath_DistanceSquaredBetweenPoints_m6484CF4C6EA79FCA691CFDBAEECD0A4A4A1E3BC5_RuntimeMethod_var, methodExecutionContextThis, methodExecutionContextParameters, methodExecutionContextLocals);
	CHECK_METHOD_ENTRY_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1095));
	CHECK_METHOD_EXIT_SEQ_POINT(methodExitChecker, methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1096));
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1097));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1098));
		STORE_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1099));
		double L_0;
		L_0 = VirtualFuncInvoker0< double >::Invoke(23, __this);
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1099));
		V_0 = L_0;
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1100));
		DoubleU5BU5D_tCC308475BD3B8229DB2582938669EF2F9ECC1FEE* L_1 = ___0_a;
		NullCheck(L_1);
		V_1 = ((int32_t)(((RuntimeArray*)L_1)->max_length));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1101));
		V_2 = 0;
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1102));
		goto IL_0037;
	}

IL_0010:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1103));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1104));
		DoubleU5BU5D_tCC308475BD3B8229DB2582938669EF2F9ECC1FEE* L_2 = ___0_a;
		int32_t L_3 = V_2;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		double L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		DoubleU5BU5D_tCC308475BD3B8229DB2582938669EF2F9ECC1FEE* L_6 = ___1_b;
		int32_t L_7 = V_2;
		NullCheck(L_6);
		int32_t L_8 = L_7;
		double L_9 = (L_6)->GetAt(static_cast<il2cpp_array_size_t>(L_8));
		STORE_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1105));
		double L_10;
		L_10 = VirtualFuncInvoker2< double, double, double >::Invoke(27, __this, L_5, L_9);
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1105));
		V_3 = L_10;
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1106));
		double L_11 = V_3;
		double L_12 = V_3;
		STORE_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1107));
		double L_13;
		L_13 = VirtualFuncInvoker2< double, double, double >::Invoke(28, __this, L_11, L_12);
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1107));
		V_4 = L_13;
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1108));
		double L_14 = V_0;
		double L_15 = V_4;
		STORE_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1109));
		double L_16;
		L_16 = VirtualFuncInvoker2< double, double, double >::Invoke(26, __this, L_14, L_15);
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1109));
		V_0 = L_16;
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1110));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1111));
		int32_t L_17 = V_2;
		V_2 = ((int32_t)il2cpp_codegen_add(L_17, 1));
	}

IL_0037:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1112));
		int32_t L_18 = V_2;
		int32_t L_19 = V_1;
		V_5 = (bool)((((int32_t)L_18) < ((int32_t)L_19))? 1 : 0);
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1113));
		bool L_20 = V_5;
		if (L_20)
		{
			goto IL_0010;
		}
	}
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1114));
		double L_21 = V_0;
		V_6 = L_21;
		goto IL_0046;
	}

IL_0046:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1115));
		double L_22 = V_6;
		return L_22;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DoubleMath__ctor_m383444BEB0AC8E3FDD6BD45E7E7A4E1AF08836E9 (DoubleMath_t20836CBA4AF7AC861816CB8A892B61DB3EE68121* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DoubleMath__ctor_m383444BEB0AC8E3FDD6BD45E7E7A4E1AF08836E9_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TypeMath_1__ctor_mE43048F8D2F2A57E4E66B24F8D7D670EAE06B10F_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(DoubleMath__ctor_m383444BEB0AC8E3FDD6BD45E7E7A4E1AF08836E9_RuntimeMethod_var);
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, DoubleMath__ctor_m383444BEB0AC8E3FDD6BD45E7E7A4E1AF08836E9_RuntimeMethod_var, NULL, NULL, NULL);
	CHECK_PAUSE_POINT;
	{
		TypeMath_1__ctor_mE43048F8D2F2A57E4E66B24F8D7D670EAE06B10F(__this, TypeMath_1__ctor_mE43048F8D2F2A57E4E66B24F8D7D670EAE06B10F_RuntimeMethod_var);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t FloatMath_Compare_m7C257C05C46C30E54D9386E55477F117E4222143 (FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472* __this, float ___0_a, float ___1_b, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FloatMath_Compare_m7C257C05C46C30E54D9386E55477F117E4222143_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472_0_0_0_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(FloatMath_Compare_m7C257C05C46C30E54D9386E55477F117E4222143_RuntimeMethod_var);
	int32_t V_0 = 0;
	DECLARE_METHOD_THIS(methodExecutionContextThis, (&__this));
	DECLARE_METHOD_PARAMS(methodExecutionContextParameters, (&___0_a), (&___1_b));
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, FloatMath_Compare_m7C257C05C46C30E54D9386E55477F117E4222143_RuntimeMethod_var, methodExecutionContextThis, methodExecutionContextParameters, NULL);
	CHECK_METHOD_ENTRY_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1116));
	CHECK_METHOD_EXIT_SEQ_POINT(methodExitChecker, methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1117));
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1118));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1119));
		float L_0 = ___1_b;
		STORE_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1120));
		int32_t L_1;
		L_1 = Single_CompareTo_m06F7868162EB392D3E99103D1A0BD27463C9E66F((&___0_a), L_0, NULL);
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1120));
		V_0 = L_1;
		goto IL_000c;
	}

IL_000c:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1121));
		int32_t L_2 = V_0;
		return L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool FloatMath_AreEqual_mE57C66C6A7E55F50E5A0FDF707ACFCF7918894DC (FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472* __this, float ___0_a, float ___1_b, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FloatMath_AreEqual_mE57C66C6A7E55F50E5A0FDF707ACFCF7918894DC_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472_0_0_0_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(FloatMath_AreEqual_mE57C66C6A7E55F50E5A0FDF707ACFCF7918894DC_RuntimeMethod_var);
	bool V_0 = false;
	DECLARE_METHOD_THIS(methodExecutionContextThis, (&__this));
	DECLARE_METHOD_PARAMS(methodExecutionContextParameters, (&___0_a), (&___1_b));
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, FloatMath_AreEqual_mE57C66C6A7E55F50E5A0FDF707ACFCF7918894DC_RuntimeMethod_var, methodExecutionContextThis, methodExecutionContextParameters, NULL);
	CHECK_METHOD_ENTRY_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1122));
	CHECK_METHOD_EXIT_SEQ_POINT(methodExitChecker, methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1123));
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1124));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1125));
		float L_0 = ___0_a;
		float L_1 = ___1_b;
		V_0 = (bool)((((float)L_0) == ((float)L_1))? 1 : 0);
		goto IL_0008;
	}

IL_0008:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1126));
		bool L_2 = V_0;
		return L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float FloatMath_get_MinValue_mAF23F78D3EC9CA8EC8E71B9EA37E803EAF5E14D9 (FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FloatMath_get_MinValue_mAF23F78D3EC9CA8EC8E71B9EA37E803EAF5E14D9_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472_0_0_0_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(FloatMath_get_MinValue_mAF23F78D3EC9CA8EC8E71B9EA37E803EAF5E14D9_RuntimeMethod_var);
	float V_0 = 0.0f;
	DECLARE_METHOD_THIS(methodExecutionContextThis, (&__this));
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, FloatMath_get_MinValue_mAF23F78D3EC9CA8EC8E71B9EA37E803EAF5E14D9_RuntimeMethod_var, methodExecutionContextThis, NULL, NULL);
	CHECK_METHOD_ENTRY_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1127));
	CHECK_METHOD_EXIT_SEQ_POINT(methodExitChecker, methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1128));
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1129));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1130));
		V_0 = (-(std::numeric_limits<float>::max)());
		goto IL_0009;
	}

IL_0009:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1131));
		float L_0 = V_0;
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float FloatMath_get_MaxValue_mE0077EB44C4F5E72D75A66A553E2E98896EFBE75 (FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FloatMath_get_MaxValue_mE0077EB44C4F5E72D75A66A553E2E98896EFBE75_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472_0_0_0_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(FloatMath_get_MaxValue_mE0077EB44C4F5E72D75A66A553E2E98896EFBE75_RuntimeMethod_var);
	float V_0 = 0.0f;
	DECLARE_METHOD_THIS(methodExecutionContextThis, (&__this));
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, FloatMath_get_MaxValue_mE0077EB44C4F5E72D75A66A553E2E98896EFBE75_RuntimeMethod_var, methodExecutionContextThis, NULL, NULL);
	CHECK_METHOD_ENTRY_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1132));
	CHECK_METHOD_EXIT_SEQ_POINT(methodExitChecker, methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1133));
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1134));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1135));
		V_0 = ((std::numeric_limits<float>::max)());
		goto IL_0009;
	}

IL_0009:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1136));
		float L_0 = V_0;
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float FloatMath_get_Zero_mD441F84DD7AF38A937EFBAEA4CAC4C8A96680F32 (FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FloatMath_get_Zero_mD441F84DD7AF38A937EFBAEA4CAC4C8A96680F32_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472_0_0_0_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(FloatMath_get_Zero_mD441F84DD7AF38A937EFBAEA4CAC4C8A96680F32_RuntimeMethod_var);
	float V_0 = 0.0f;
	DECLARE_METHOD_THIS(methodExecutionContextThis, (&__this));
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, FloatMath_get_Zero_mD441F84DD7AF38A937EFBAEA4CAC4C8A96680F32_RuntimeMethod_var, methodExecutionContextThis, NULL, NULL);
	CHECK_METHOD_ENTRY_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1137));
	CHECK_METHOD_EXIT_SEQ_POINT(methodExitChecker, methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1138));
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1139));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1140));
		V_0 = (0.0f);
		goto IL_0009;
	}

IL_0009:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1141));
		float L_0 = V_0;
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float FloatMath_get_NegativeInfinity_m083E0731CB0E24D1C412EC9177814768465A5443 (FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FloatMath_get_NegativeInfinity_m083E0731CB0E24D1C412EC9177814768465A5443_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472_0_0_0_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(FloatMath_get_NegativeInfinity_m083E0731CB0E24D1C412EC9177814768465A5443_RuntimeMethod_var);
	float V_0 = 0.0f;
	DECLARE_METHOD_THIS(methodExecutionContextThis, (&__this));
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, FloatMath_get_NegativeInfinity_m083E0731CB0E24D1C412EC9177814768465A5443_RuntimeMethod_var, methodExecutionContextThis, NULL, NULL);
	CHECK_METHOD_ENTRY_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1142));
	CHECK_METHOD_EXIT_SEQ_POINT(methodExitChecker, methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1143));
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1144));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1145));
		V_0 = (-std::numeric_limits<float>::infinity());
		goto IL_0009;
	}

IL_0009:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1146));
		float L_0 = V_0;
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float FloatMath_get_PositiveInfinity_m4E4516F4842EA2772F5960A3F1D0BA787DC73AE2 (FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FloatMath_get_PositiveInfinity_m4E4516F4842EA2772F5960A3F1D0BA787DC73AE2_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472_0_0_0_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(FloatMath_get_PositiveInfinity_m4E4516F4842EA2772F5960A3F1D0BA787DC73AE2_RuntimeMethod_var);
	float V_0 = 0.0f;
	DECLARE_METHOD_THIS(methodExecutionContextThis, (&__this));
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, FloatMath_get_PositiveInfinity_m4E4516F4842EA2772F5960A3F1D0BA787DC73AE2_RuntimeMethod_var, methodExecutionContextThis, NULL, NULL);
	CHECK_METHOD_ENTRY_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1147));
	CHECK_METHOD_EXIT_SEQ_POINT(methodExitChecker, methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1148));
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1149));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1150));
		V_0 = (std::numeric_limits<float>::infinity());
		goto IL_0009;
	}

IL_0009:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1151));
		float L_0 = V_0;
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float FloatMath_Add_mB1E5237E0C236D82848AEC5A5849B2D79AEE5440 (FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472* __this, float ___0_a, float ___1_b, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FloatMath_Add_mB1E5237E0C236D82848AEC5A5849B2D79AEE5440_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472_0_0_0_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(FloatMath_Add_mB1E5237E0C236D82848AEC5A5849B2D79AEE5440_RuntimeMethod_var);
	float V_0 = 0.0f;
	DECLARE_METHOD_THIS(methodExecutionContextThis, (&__this));
	DECLARE_METHOD_PARAMS(methodExecutionContextParameters, (&___0_a), (&___1_b));
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, FloatMath_Add_mB1E5237E0C236D82848AEC5A5849B2D79AEE5440_RuntimeMethod_var, methodExecutionContextThis, methodExecutionContextParameters, NULL);
	CHECK_METHOD_ENTRY_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1152));
	CHECK_METHOD_EXIT_SEQ_POINT(methodExitChecker, methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1153));
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1154));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1155));
		float L_0 = ___0_a;
		float L_1 = ___1_b;
		V_0 = ((float)il2cpp_codegen_add(L_0, L_1));
		goto IL_0007;
	}

IL_0007:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1156));
		float L_2 = V_0;
		return L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float FloatMath_Subtract_mA1DB886FE613CDA53601612D96DA919245723163 (FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472* __this, float ___0_a, float ___1_b, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FloatMath_Subtract_mA1DB886FE613CDA53601612D96DA919245723163_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472_0_0_0_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(FloatMath_Subtract_mA1DB886FE613CDA53601612D96DA919245723163_RuntimeMethod_var);
	float V_0 = 0.0f;
	DECLARE_METHOD_THIS(methodExecutionContextThis, (&__this));
	DECLARE_METHOD_PARAMS(methodExecutionContextParameters, (&___0_a), (&___1_b));
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, FloatMath_Subtract_mA1DB886FE613CDA53601612D96DA919245723163_RuntimeMethod_var, methodExecutionContextThis, methodExecutionContextParameters, NULL);
	CHECK_METHOD_ENTRY_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1157));
	CHECK_METHOD_EXIT_SEQ_POINT(methodExitChecker, methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1158));
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1159));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1160));
		float L_0 = ___0_a;
		float L_1 = ___1_b;
		V_0 = ((float)il2cpp_codegen_subtract(L_0, L_1));
		goto IL_0007;
	}

IL_0007:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1161));
		float L_2 = V_0;
		return L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float FloatMath_Multiply_m4149E71D41BEBDFFF7A9E630306C8686B8D49616 (FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472* __this, float ___0_a, float ___1_b, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FloatMath_Multiply_m4149E71D41BEBDFFF7A9E630306C8686B8D49616_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472_0_0_0_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(FloatMath_Multiply_m4149E71D41BEBDFFF7A9E630306C8686B8D49616_RuntimeMethod_var);
	float V_0 = 0.0f;
	DECLARE_METHOD_THIS(methodExecutionContextThis, (&__this));
	DECLARE_METHOD_PARAMS(methodExecutionContextParameters, (&___0_a), (&___1_b));
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, FloatMath_Multiply_m4149E71D41BEBDFFF7A9E630306C8686B8D49616_RuntimeMethod_var, methodExecutionContextThis, methodExecutionContextParameters, NULL);
	CHECK_METHOD_ENTRY_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1162));
	CHECK_METHOD_EXIT_SEQ_POINT(methodExitChecker, methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1163));
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1164));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1165));
		float L_0 = ___0_a;
		float L_1 = ___1_b;
		V_0 = ((float)il2cpp_codegen_multiply(L_0, L_1));
		goto IL_0007;
	}

IL_0007:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1166));
		float L_2 = V_0;
		return L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float FloatMath_DistanceSquaredBetweenPoints_m483A8B0B756B27B3FA12A23FF1448FAC51FF7D3B (FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472* __this, SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_a, SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___1_b, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FloatMath_DistanceSquaredBetweenPoints_m483A8B0B756B27B3FA12A23FF1448FAC51FF7D3B_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472_0_0_0_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(FloatMath_DistanceSquaredBetweenPoints_m483A8B0B756B27B3FA12A23FF1448FAC51FF7D3B_RuntimeMethod_var);
	float V_0 = 0.0f;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	float V_3 = 0.0f;
	float V_4 = 0.0f;
	bool V_5 = false;
	float V_6 = 0.0f;
	DECLARE_METHOD_THIS(methodExecutionContextThis, (&__this));
	DECLARE_METHOD_PARAMS(methodExecutionContextParameters, (&___0_a), (&___1_b));
	DECLARE_METHOD_LOCALS(methodExecutionContextLocals, (&V_0), (&V_1), (&V_2), (&V_3), (&V_4));
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, FloatMath_DistanceSquaredBetweenPoints_m483A8B0B756B27B3FA12A23FF1448FAC51FF7D3B_RuntimeMethod_var, methodExecutionContextThis, methodExecutionContextParameters, methodExecutionContextLocals);
	CHECK_METHOD_ENTRY_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1167));
	CHECK_METHOD_EXIT_SEQ_POINT(methodExitChecker, methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1168));
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1169));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1170));
		STORE_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1171));
		float L_0;
		L_0 = VirtualFuncInvoker0< float >::Invoke(23, __this);
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1171));
		V_0 = L_0;
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1172));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_1 = ___0_a;
		NullCheck(L_1);
		V_1 = ((int32_t)(((RuntimeArray*)L_1)->max_length));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1173));
		V_2 = 0;
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1174));
		goto IL_0037;
	}

IL_0010:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1175));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1176));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_2 = ___0_a;
		int32_t L_3 = V_2;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		float L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_6 = ___1_b;
		int32_t L_7 = V_2;
		NullCheck(L_6);
		int32_t L_8 = L_7;
		float L_9 = (L_6)->GetAt(static_cast<il2cpp_array_size_t>(L_8));
		STORE_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1177));
		float L_10;
		L_10 = VirtualFuncInvoker2< float, float, float >::Invoke(27, __this, L_5, L_9);
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1177));
		V_3 = L_10;
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1178));
		float L_11 = V_3;
		float L_12 = V_3;
		STORE_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1179));
		float L_13;
		L_13 = VirtualFuncInvoker2< float, float, float >::Invoke(28, __this, L_11, L_12);
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1179));
		V_4 = L_13;
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1180));
		float L_14 = V_0;
		float L_15 = V_4;
		STORE_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1181));
		float L_16;
		L_16 = VirtualFuncInvoker2< float, float, float >::Invoke(26, __this, L_14, L_15);
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1181));
		V_0 = L_16;
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1182));
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1183));
		int32_t L_17 = V_2;
		V_2 = ((int32_t)il2cpp_codegen_add(L_17, 1));
	}

IL_0037:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1184));
		int32_t L_18 = V_2;
		int32_t L_19 = V_1;
		V_5 = (bool)((((int32_t)L_18) < ((int32_t)L_19))? 1 : 0);
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1185));
		bool L_20 = V_5;
		if (L_20)
		{
			goto IL_0010;
		}
	}
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1186));
		float L_21 = V_0;
		V_6 = L_21;
		goto IL_0046;
	}

IL_0046:
	{
		CHECK_SEQ_POINT(methodExecutionContext, (g_sequencePointsUnity_ProBuilder_KdTree + 1187));
		float L_22 = V_6;
		return L_22;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FloatMath__ctor_mDAFB21A490BF4EF49B26DD79212810D4A6A4B071 (FloatMath_t1BDE422EA353FD3D0A987EFE5267722060210472* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FloatMath__ctor_mDAFB21A490BF4EF49B26DD79212810D4A6A4B071_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TypeMath_1__ctor_mA445FFD5A52D2BDB507C64E5B51667EC0A8A83C4_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	ProfilerMethodSentry _profilerMethodSentry(FloatMath__ctor_mDAFB21A490BF4EF49B26DD79212810D4A6A4B071_RuntimeMethod_var);
	DECLARE_METHOD_EXEC_CTX(methodExecutionContext, FloatMath__ctor_mDAFB21A490BF4EF49B26DD79212810D4A6A4B071_RuntimeMethod_var, NULL, NULL, NULL);
	CHECK_PAUSE_POINT;
	{
		TypeMath_1__ctor_mA445FFD5A52D2BDB507C64E5B51667EC0A8A83C4(__this, TypeMath_1__ctor_mA445FFD5A52D2BDB507C64E5B51667EC0A8A83C4_RuntimeMethod_var);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
