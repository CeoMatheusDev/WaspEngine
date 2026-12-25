/**************************************************************************/
/*  particles.glsl.gen.h                                                  */
/**************************************************************************/
/*                         This file is part of:                          */
/*                             GODOT ENGINE                               */
/*                        https://godotengine.org                         */
/**************************************************************************/
/* Copyright (c) 2014-present Godot Engine contributors (see AUTHORS.md). */
/* Copyright (c) 2007-2014 Juan Linietsky, Ariel Manzur.                  */
/*                                                                        */
/* Permission is hereby granted, free of charge, to any person obtaining  */
/* a copy of this software and associated documentation files (the        */
/* "Software"), to deal in the Software without restriction, including    */
/* without limitation the rights to use, copy, modify, merge, publish,    */
/* distribute, sublicense, and/or sell copies of the Software, and to     */
/* permit persons to whom the Software is furnished to do so, subject to  */
/* the following conditions:                                              */
/*                                                                        */
/* The above copyright notice and this permission notice shall be         */
/* included in all copies or substantial portions of the Software.        */
/*                                                                        */
/* THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND,        */
/* EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF     */
/* MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. */
/* IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY   */
/* CLAIM, DAMAGES OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT,   */
/* TORT OR OTHERWISE, ARISING FROM, OUT OF OR IN CONNECTION WITH THE      */
/* SOFTWARE OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.                 */
/**************************************************************************/

/* THIS FILE IS GENERATED. EDITS WILL BE LOST. */

#pragma once

#include "drivers/gles3/shader_gles3.h"

class ParticlesShaderGLES3 : public ShaderGLES3 {
public:
	enum Uniforms {
		LIFETIME,
		CLEAR,
		TOTAL_PARTICLES,
		USE_FRACTIONAL_DELTA,
	};

	enum ShaderVariant {
		MODE_DEFAULT,
	};

	enum Specializations : uint64_t {
		MODE_3D = 1,
		USERDATA1_USED = 2,
		USERDATA2_USED = 4,
		USERDATA3_USED = 8,
		USERDATA4_USED = 16,
		USERDATA5_USED = 32,
		USERDATA6_USED = 64,
	};

	_FORCE_INLINE_ bool version_bind_shader(RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 0) {
		return _version_bind_shader(p_version, p_variant, p_specialization);
	}

	_FORCE_INLINE_ int version_get_uniform(Uniforms p_uniform, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 0) {
		return _version_get_uniform(p_uniform, p_version, p_variant, p_specialization);
	}

	/* clang-format off */
#define TRY_GET_UNIFORM(var_name) int var_name = version_get_uniform(p_uniform, p_version, p_variant, p_specialization); if (var_name < 0) return
	/* clang-format on */

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, float p_value, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 0) {
		TRY_GET_UNIFORM(uniform_location);
		glUniform1f(uniform_location, p_value);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, double p_value, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 0) {
		TRY_GET_UNIFORM(uniform_location);
		glUniform1f(uniform_location, p_value);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, uint8_t p_value, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 0) {
		TRY_GET_UNIFORM(uniform_location);
		glUniform1ui(uniform_location, p_value);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, int8_t p_value, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 0) {
		TRY_GET_UNIFORM(uniform_location);
		glUniform1i(uniform_location, p_value);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, uint16_t p_value, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 0) {
		TRY_GET_UNIFORM(uniform_location);
		glUniform1ui(uniform_location, p_value);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, int16_t p_value, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 0) {
		TRY_GET_UNIFORM(uniform_location);
		glUniform1i(uniform_location, p_value);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, uint32_t p_value, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 0) {
		TRY_GET_UNIFORM(uniform_location);
		glUniform1ui(uniform_location, p_value);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, int32_t p_value, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 0) {
		TRY_GET_UNIFORM(uniform_location);
		glUniform1i(uniform_location, p_value);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, const Color &p_color, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 0) {
		TRY_GET_UNIFORM(uniform_location);
		GLfloat col[4] = { p_color.r, p_color.g, p_color.b, p_color.a };
		glUniform4fv(uniform_location, 1, col);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, const Vector2 &p_vec2, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 0) {
		TRY_GET_UNIFORM(uniform_location);
		GLfloat vec2[2] = { float(p_vec2.x), float(p_vec2.y) };
		glUniform2fv(uniform_location, 1, vec2);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, const Size2i &p_vec2, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 0) {
		TRY_GET_UNIFORM(uniform_location);
		GLint vec2[2] = { GLint(p_vec2.x), GLint(p_vec2.y) };
		glUniform2iv(uniform_location, 1, vec2);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, const Vector3 &p_vec3, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 0) {
		TRY_GET_UNIFORM(uniform_location);
		GLfloat vec3[3] = { float(p_vec3.x), float(p_vec3.y), float(p_vec3.z) };
		glUniform3fv(uniform_location, 1, vec3);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, const Vector4 &p_vec4, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 0) {
		TRY_GET_UNIFORM(uniform_location);
		GLfloat vec4[4] = { float(p_vec4.x), float(p_vec4.y), float(p_vec4.z), float(p_vec4.w) };
		glUniform4fv(uniform_location, 1, vec4);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, float p_a, float p_b, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 0) {
		TRY_GET_UNIFORM(uniform_location);
		glUniform2f(uniform_location, p_a, p_b);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, float p_a, float p_b, float p_c, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 0) {
		TRY_GET_UNIFORM(uniform_location);
		glUniform3f(uniform_location, p_a, p_b, p_c);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, float p_a, float p_b, float p_c, float p_d, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 0) {
		TRY_GET_UNIFORM(uniform_location);
		glUniform4f(uniform_location, p_a, p_b, p_c, p_d);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, const Transform3D &p_transform, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 0) {
		TRY_GET_UNIFORM(uniform_location);
		const Transform3D &tr = p_transform;

		GLfloat matrix[16] = { /* build a 16x16 matrix */
			(GLfloat)tr.basis.rows[0][0],
			(GLfloat)tr.basis.rows[1][0],
			(GLfloat)tr.basis.rows[2][0],
			(GLfloat)0,
			(GLfloat)tr.basis.rows[0][1],
			(GLfloat)tr.basis.rows[1][1],
			(GLfloat)tr.basis.rows[2][1],
			(GLfloat)0,
			(GLfloat)tr.basis.rows[0][2],
			(GLfloat)tr.basis.rows[1][2],
			(GLfloat)tr.basis.rows[2][2],
			(GLfloat)0,
			(GLfloat)tr.origin.x,
			(GLfloat)tr.origin.y,
			(GLfloat)tr.origin.z,
			(GLfloat)1
		};

		glUniformMatrix4fv(uniform_location, 1, false, matrix);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, const Transform2D &p_transform, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 0) {
		TRY_GET_UNIFORM(uniform_location);
		const Transform2D &tr = p_transform;

		GLfloat matrix[16] = { /* build a 16x16 matrix */
			(GLfloat)tr.columns[0][0],
			(GLfloat)tr.columns[0][1],
			(GLfloat)0,
			(GLfloat)0,
			(GLfloat)tr.columns[1][0],
			(GLfloat)tr.columns[1][1],
			(GLfloat)0,
			(GLfloat)0,
			(GLfloat)0,
			(GLfloat)0,
			(GLfloat)1,
			(GLfloat)0,
			(GLfloat)tr.columns[2][0],
			(GLfloat)tr.columns[2][1],
			(GLfloat)0,
			(GLfloat)1
		};

		glUniformMatrix4fv(uniform_location, 1, false, matrix);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, const Projection &p_matrix, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 0) {
		TRY_GET_UNIFORM(uniform_location);
		GLfloat matrix[16];

		for (int i = 0; i < 4; i++) {
			for (int j = 0; j < 4; j++) {
				matrix[i * 4 + j] = p_matrix.columns[i][j];
			}
		}

		glUniformMatrix4fv(uniform_location, 1, false, matrix);
	}

#undef TRY_GET_UNIFORM

protected:
	virtual void _init() override {
		static const char *_uniform_strings[] = {
			"lifetime",
			"clear",
			"total_particles",
			"use_fractional_delta"
		};
		static const char *_variant_defines[] = {
			"",
		};
		static TexUnitPair _texunit_pairs[] = {
			{ "global_shader_parameters_texture", -2 },
			{ "height_field_texture", 0 },
		};
		static UBOPair _ubo_pairs[] = {
			{ "MaterialUniforms", 1 },
			{ "FrameData", 0 },
		};
		static Specialization _spec_pairs[] = {
			{ "MODE_3D", false },
			{ "USERDATA1_USED", false },
			{ "USERDATA2_USED", false },
			{ "USERDATA3_USED", false },
			{ "USERDATA4_USED", false },
			{ "USERDATA5_USED", false },
			{ "USERDATA6_USED", false },
		};
		static const Feedback _feedbacks[] = {
			{ "out_color", 0 },
			{ "out_velocity_flags", 0 },
			{ "out_custom", 0 },
			{ "out_xform_1", 0 },
			{ "out_xform_2", 0 },
			{ "out_xform_3", 1 },
			{ "out_userdata1", 2 },
			{ "out_userdata2", 4 },
			{ "out_userdata3", 8 },
			{ "out_userdata4", 16 },
			{ "out_userdata5", 32 },
			{ "out_userdata6", 64 },
		};
		static const uint8_t _code_compressed[] = {
			120, 218, 205, 91, 109, 111, 219, 70, 18, 238, 87, 233, 87, 108, 17, 92, 64, 57, 178, 44, 81, 178, 209,
			70, 113, 10, 197, 146, 99, 225, 156, 56, 176, 148, 94, 139, 194, 71, 208, 34, 101, 241, 142, 34, 5, 146,
			178, 37, 183, 190, 223, 126, 51, 251, 190, 124, 145, 236, 182, 184, 107, 62, 36, 226, 114, 102, 118, 118,
			118, 118, 230, 153, 89, 166, 254, 202, 243, 231, 65, 228, 147, 201, 240, 220, 249, 52, 248, 201, 185, 28,
			125, 254, 56, 189, 32, 157, 147, 238, 119, 189, 86, 187, 94, 95, 71, 193, 60, 78, 150, 100, 17, 220, 45,
			86, 36, 117, 151, 171, 208, 79, 236, 33, 185, 11, 227, 91, 55, 116, 210, 133, 235, 249, 137, 179, 114, 19,
			119, 233, 103, 126, 146, 58, 153, 191, 201, 214, 137, 223, 39, 71, 71, 240, 19, 216, 179, 183, 135, 118,
			189, 46, 230, 249, 120, 121, 245, 97, 112, 233, 76, 46, 6, 195, 209, 181, 243, 245, 243, 248, 252, 234,
			250, 147, 51, 29, 253, 52, 253, 122, 61, 114, 254, 49, 30, 78, 47, 64, 143, 201, 223, 137, 101, 117, 200,
			187, 119, 207, 162, 159, 92, 140, 207, 167, 13, 114, 72, 58, 13, 57, 143, 169, 31, 95, 69, 106, 45, 157,
			32, 242, 252, 77, 131, 128, 110, 126, 120, 238, 103, 179, 133, 181, 111, 41, 77, 18, 220, 251, 51, 219,
			10, 162, 76, 241, 191, 126, 246, 74, 128, 93, 103, 124, 255, 254, 5, 107, 106, 146, 118, 163, 94, 63, 58,
			34, 211, 69, 144, 146, 200, 247, 189, 148, 100, 49, 185, 245, 73, 188, 206, 210, 192, 243, 201, 44, 116,
			163, 187, 67, 92, 156, 155, 145, 52, 38, 217, 194, 39, 235, 219, 152, 204, 226, 229, 210, 143, 50, 2, 108,
			65, 68, 71, 19, 216, 193, 140, 172, 66, 119, 230, 215, 95, 5, 115, 176, 19, 249, 52, 152, 142, 174, 199,
			160, 10, 215, 97, 226, 124, 157, 140, 134, 245, 208, 221, 130, 120, 43, 205, 188, 78, 175, 221, 32, 194,
			5, 62, 185, 96, 149, 192, 13, 191, 114, 99, 254, 10, 91, 12, 83, 189, 237, 192, 238, 22, 36, 213, 235, 79,
			253, 250, 43, 63, 242, 130, 57, 44, 224, 192, 212, 51, 142, 200, 193, 145, 242, 9, 244, 187, 193, 116, 122,
			61, 56, 155, 94, 93, 79, 72, 87, 115, 23, 57, 236, 76, 127, 254, 50, 114, 38, 95, 46, 70, 215, 35, 178,
			70, 139, 182, 27, 85, 84, 31, 174, 126, 98, 36, 157, 74, 146, 31, 71, 244, 247, 249, 120, 116, 57, 100,
			180, 54, 24, 58, 205, 146, 245, 44, 35, 131, 44, 75, 220, 89, 22, 39, 228, 215, 122, 13, 244, 237, 17, 120,
			142, 82, 84, 190, 95, 175, 129, 47, 244, 8, 120, 6, 88, 55, 69, 47, 39, 35, 246, 155, 0, 125, 226, 122,
			193, 58, 109, 145, 135, 195, 217, 194, 141, 34, 63, 68, 251, 175, 92, 207, 11, 162, 187, 86, 189, 94, 195,
			153, 72, 182, 93, 249, 32, 103, 30, 198, 184, 101, 89, 226, 71, 119, 217, 66, 14, 184, 25, 72, 91, 187,
			89, 16, 71, 114, 204, 11, 18, 127, 134, 35, 110, 24, 100, 219, 62, 154, 214, 48, 222, 217, 213, 229, 229,
			24, 124, 201, 180, 157, 24, 221, 105, 58, 147, 168, 204, 114, 57, 49, 195, 115, 105, 175, 114, 138, 139,
			209, 248, 227, 197, 84, 55, 109, 183, 138, 212, 30, 42, 121, 61, 101, 255, 179, 56, 12, 193, 183, 255, 39,
			230, 159, 185, 161, 122, 2, 210, 182, 254, 208, 97, 166, 174, 56, 15, 231, 24, 40, 134, 110, 230, 18, 113,
			18, 218, 245, 218, 109, 28, 135, 196, 95, 6, 89, 6, 115, 246, 249, 148, 179, 237, 76, 155, 37, 221, 166,
			153, 191, 116, 86, 11, 55, 213, 166, 78, 252, 123, 199, 124, 35, 94, 249, 155, 85, 24, 167, 16, 131, 34,
			63, 77, 37, 3, 152, 196, 139, 151, 198, 80, 22, 44, 149, 64, 207, 15, 51, 87, 9, 129, 176, 150, 5, 160,
			133, 147, 6, 143, 138, 200, 93, 198, 235, 40, 115, 18, 116, 183, 220, 194, 213, 131, 221, 23, 166, 99, 115,
			58, 41, 196, 33, 177, 52, 87, 156, 21, 103, 134, 162, 228, 138, 249, 22, 154, 163, 115, 180, 24, 74, 163,
			187, 10, 86, 74, 83, 112, 106, 71, 219, 94, 186, 191, 93, 102, 64, 224, 190, 247, 195, 120, 70, 93, 158,
			171, 3, 82, 252, 100, 229, 100, 177, 3, 161, 5, 201, 213, 89, 149, 154, 164, 191, 152, 1, 229, 6, 184, 165,
			75, 9, 197, 24, 145, 60, 56, 55, 230, 161, 250, 50, 184, 158, 142, 207, 46, 71, 206, 249, 229, 224, 163,
			3, 98, 198, 63, 142, 10, 7, 195, 36, 154, 76, 225, 113, 52, 44, 28, 14, 147, 10, 116, 26, 95, 10, 170, 94,
			25, 213, 245, 224, 211, 136, 101, 64, 118, 84, 55, 231, 240, 167, 146, 144, 166, 9, 174, 217, 9, 75, 21,
			95, 248, 78, 163, 103, 10, 215, 5, 43, 210, 136, 66, 78, 33, 161, 96, 66, 96, 233, 156, 158, 37, 176, 72,
			156, 244, 75, 40, 59, 121, 74, 177, 27, 206, 60, 116, 239, 210, 50, 22, 187, 32, 124, 157, 102, 241, 178,
			140, 180, 155, 39, 221, 160, 7, 56, 157, 50, 218, 94, 57, 45, 56, 166, 72, 100, 87, 195, 145, 211, 29, 150,
			176, 30, 151, 179, 118, 101, 114, 226, 18, 32, 241, 93, 15, 7, 211, 65, 135, 165, 64, 147, 103, 157, 250,
			137, 7, 230, 236, 84, 113, 217, 187, 184, 236, 42, 174, 238, 46, 174, 74, 13, 123, 187, 184, 122, 85, 92,
			199, 187, 184, 142, 171, 184, 78, 118, 113, 157, 168, 4, 15, 70, 215, 41, 224, 209, 97, 110, 133, 40, 112,
			126, 251, 182, 140, 32, 231, 77, 59, 40, 185, 19, 237, 160, 16, 190, 179, 151, 196, 150, 36, 57, 207, 169,
			228, 232, 10, 14, 65, 185, 211, 111, 74, 196, 40, 231, 225, 130, 114, 44, 59, 61, 106, 135, 60, 59, 47,
			207, 222, 37, 175, 187, 87, 94, 55, 47, 175, 187, 75, 94, 111, 175, 188, 94, 94, 94, 111, 151, 188, 227,
			189, 242, 142, 243, 242, 142, 119, 201, 59, 217, 43, 239, 36, 47, 239, 196, 144, 39, 43, 31, 85, 243, 44,
			124, 132, 208, 206, 60, 240, 67, 175, 172, 206, 209, 202, 37, 150, 173, 194, 96, 238, 179, 164, 44, 198,
			41, 60, 128, 224, 236, 38, 106, 140, 161, 146, 56, 131, 26, 68, 100, 233, 52, 199, 1, 58, 59, 115, 204,
			110, 20, 3, 58, 34, 183, 83, 78, 0, 11, 11, 139, 254, 130, 234, 2, 16, 211, 6, 162, 158, 101, 109, 176,
			208, 16, 121, 161, 65, 254, 137, 47, 15, 68, 74, 233, 29, 123, 223, 207, 187, 183, 141, 254, 239, 162, 46,
			18, 195, 155, 196, 7, 107, 68, 248, 243, 169, 94, 167, 57, 60, 117, 231, 190, 19, 33, 224, 15, 1, 114, 88,
			116, 76, 2, 89, 170, 233, 44, 142, 210, 140, 155, 106, 244, 101, 50, 190, 188, 250, 140, 9, 170, 213, 110,
			35, 254, 8, 230, 196, 10, 41, 54, 182, 52, 182, 119, 130, 146, 74, 16, 211, 162, 112, 11, 24, 81, 199, 39,
			169, 140, 154, 92, 9, 160, 250, 65, 150, 252, 12, 24, 198, 247, 200, 195, 2, 80, 213, 61, 224, 2, 216, 222,
			212, 155, 19, 190, 171, 136, 27, 19, 223, 245, 0, 177, 196, 75, 226, 66, 13, 149, 49, 40, 57, 251, 55, 48,
			65, 56, 188, 254, 248, 97, 240, 93, 171, 206, 116, 71, 215, 66, 72, 66, 159, 44, 234, 104, 43, 8, 111, 51,
			170, 34, 215, 197, 139, 51, 139, 14, 54, 41, 185, 213, 105, 181, 201, 17, 177, 236, 227, 99, 248, 113, 64,
			140, 127, 161, 236, 43, 123, 45, 135, 233, 19, 125, 104, 224, 54, 217, 48, 120, 136, 79, 116, 109, 175,
			88, 117, 9, 5, 216, 125, 28, 120, 100, 233, 6, 145, 69, 21, 161, 142, 228, 174, 86, 33, 68, 220, 56, 153,
			249, 41, 216, 26, 240, 54, 130, 65, 237, 149, 136, 202, 234, 37, 119, 101, 72, 169, 220, 241, 224, 85, 14,
			92, 46, 221, 20, 165, 81, 21, 184, 180, 196, 79, 51, 112, 102, 24, 157, 187, 33, 67, 179, 250, 184, 179,
			2, 68, 203, 83, 52, 39, 48, 223, 39, 112, 30, 240, 189, 67, 17, 122, 21, 149, 166, 109, 233, 123, 154, 132,
			42, 95, 210, 180, 162, 107, 72, 97, 41, 13, 251, 48, 138, 15, 184, 77, 13, 137, 94, 49, 79, 161, 131, 174,
			145, 22, 221, 147, 30, 100, 230, 136, 50, 229, 1, 129, 216, 96, 228, 172, 169, 4, 38, 222, 180, 181, 55,
			102, 18, 204, 81, 60, 17, 31, 20, 43, 136, 231, 128, 173, 82, 128, 9, 210, 114, 26, 8, 64, 86, 171, 209,
			117, 254, 210, 190, 129, 65, 9, 189, 196, 104, 71, 141, 22, 65, 150, 32, 178, 21, 145, 2, 43, 252, 37, 117,
			31, 64, 245, 176, 205, 190, 69, 71, 232, 146, 133, 146, 212, 109, 62, 4, 89, 58, 141, 191, 98, 32, 49, 149,
			110, 61, 52, 250, 21, 249, 149, 173, 70, 166, 84, 16, 245, 92, 108, 102, 114, 218, 26, 231, 62, 124, 102,
			114, 118, 53, 206, 125, 24, 205, 228, 236, 105, 156, 251, 112, 154, 201, 121, 172, 113, 238, 195, 106, 38,
			231, 137, 198, 169, 240, 26, 196, 200, 122, 237, 232, 136, 186, 47, 161, 135, 1, 162, 26, 154, 158, 128,
			87, 167, 126, 86, 231, 27, 245, 250, 148, 252, 167, 180, 202, 145, 199, 153, 151, 83, 158, 118, 198, 104,
			160, 167, 227, 180, 184, 99, 65, 152, 121, 182, 140, 209, 44, 108, 40, 34, 207, 95, 101, 11, 22, 251, 101,
			13, 168, 42, 75, 26, 174, 76, 9, 184, 120, 242, 45, 171, 137, 60, 107, 56, 158, 12, 62, 92, 98, 87, 231,
			242, 234, 108, 60, 253, 185, 193, 207, 39, 170, 104, 241, 165, 148, 214, 116, 13, 118, 120, 153, 63, 119,
			111, 90, 155, 237, 35, 121, 115, 90, 2, 79, 233, 155, 3, 61, 10, 210, 76, 35, 236, 73, 227, 3, 109, 240,
			161, 189, 209, 163, 239, 66, 231, 71, 31, 236, 186, 25, 15, 27, 60, 153, 137, 174, 0, 155, 147, 87, 241,
			34, 28, 98, 201, 47, 14, 134, 197, 91, 133, 71, 252, 49, 135, 13, 112, 249, 53, 42, 81, 245, 0, 200, 123,
			180, 29, 147, 204, 180, 193, 34, 29, 207, 59, 111, 61, 112, 6, 99, 186, 247, 167, 70, 47, 130, 115, 215,
			40, 231, 225, 169, 168, 119, 41, 243, 83, 93, 188, 56, 224, 47, 138, 74, 9, 10, 48, 32, 93, 0, 29, 209,
			155, 21, 114, 125, 20, 178, 32, 109, 131, 252, 141, 73, 59, 57, 62, 238, 34, 152, 56, 34, 244, 23, 186,
			65, 13, 179, 187, 174, 46, 200, 213, 22, 124, 32, 132, 30, 240, 172, 88, 101, 171, 26, 245, 246, 156, 44,
			88, 5, 77, 193, 135, 102, 119, 69, 153, 86, 55, 12, 24, 183, 208, 158, 225, 198, 2, 36, 81, 176, 105, 129,
			22, 161, 3, 28, 66, 15, 251, 179, 82, 51, 218, 227, 16, 189, 217, 121, 144, 164, 188, 61, 130, 207, 91,
			226, 2, 6, 89, 37, 49, 100, 105, 224, 171, 87, 110, 95, 113, 170, 215, 175, 115, 10, 189, 43, 221, 99, 149,
			158, 121, 150, 231, 51, 148, 1, 77, 193, 83, 51, 49, 128, 105, 162, 67, 115, 90, 196, 37, 10, 253, 214,
			132, 7, 209, 157, 224, 105, 13, 167, 99, 178, 116, 223, 125, 222, 50, 255, 204, 101, 48, 55, 200, 185, 90,
			206, 104, 197, 197, 208, 213, 168, 133, 252, 165, 109, 206, 245, 213, 244, 228, 226, 69, 58, 22, 145, 137,
			252, 64, 172, 210, 214, 215, 111, 21, 205, 174, 223, 0, 3, 97, 128, 193, 155, 154, 178, 206, 20, 156, 232,
			183, 20, 47, 233, 135, 89, 33, 63, 105, 135, 74, 212, 87, 160, 40, 226, 83, 245, 78, 0, 164, 226, 11, 129,
			126, 196, 155, 39, 150, 2, 105, 10, 147, 157, 81, 220, 129, 123, 156, 116, 127, 218, 144, 29, 81, 201, 28,
			173, 151, 183, 62, 78, 206, 25, 161, 68, 42, 53, 136, 40, 171, 242, 113, 10, 92, 142, 7, 205, 186, 190,
			81, 120, 158, 115, 10, 226, 222, 189, 58, 3, 44, 6, 166, 165, 251, 192, 214, 130, 76, 37, 148, 176, 201,
			96, 19, 86, 31, 6, 12, 188, 194, 191, 239, 10, 125, 91, 18, 188, 121, 195, 189, 66, 84, 106, 90, 252, 102,
			125, 226, 190, 124, 155, 248, 33, 214, 50, 2, 255, 137, 212, 121, 168, 55, 97, 131, 155, 150, 108, 236,
			114, 2, 37, 128, 185, 53, 184, 2, 136, 16, 194, 14, 16, 114, 119, 173, 10, 17, 44, 52, 211, 101, 230, 40,
			160, 159, 79, 78, 79, 203, 175, 138, 196, 57, 130, 229, 192, 76, 185, 146, 148, 79, 204, 82, 151, 104, 155,
			3, 25, 175, 58, 165, 142, 152, 150, 204, 57, 249, 253, 67, 107, 163, 78, 177, 7, 97, 172, 35, 195, 88, 13,
			139, 91, 56, 82, 107, 253, 36, 214, 152, 25, 105, 109, 177, 65, 32, 195, 10, 186, 67, 226, 241, 36, 171,
			226, 201, 179, 150, 8, 183, 53, 207, 92, 31, 165, 97, 168, 234, 54, 229, 102, 135, 95, 106, 137, 213, 43,
			220, 62, 22, 236, 131, 218, 115, 57, 173, 77, 211, 120, 220, 54, 197, 12, 173, 199, 70, 227, 255, 106, 29,
			253, 138, 143, 207, 75, 231, 89, 250, 112, 73, 180, 92, 17, 121, 221, 198, 207, 129, 118, 241, 134, 214,
			49, 166, 48, 47, 229, 52, 85, 87, 241, 131, 197, 30, 154, 229, 162, 152, 238, 165, 219, 179, 12, 54, 216,
			152, 104, 86, 30, 26, 155, 30, 154, 252, 123, 243, 50, 144, 27, 57, 15, 150, 15, 79, 89, 81, 126, 192, 143,
			46, 252, 64, 29, 14, 114, 178, 180, 219, 71, 150, 35, 74, 46, 139, 112, 149, 230, 229, 145, 86, 121, 176,
			27, 148, 201, 248, 234, 179, 51, 57, 27, 92, 142, 80, 134, 201, 13, 72, 11, 123, 31, 20, 187, 243, 131,
			37, 42, 79, 234, 92, 77, 98, 140, 118, 74, 71, 153, 37, 26, 141, 166, 168, 1, 186, 234, 79, 131, 150, 3,
			188, 105, 199, 188, 205, 188, 125, 66, 223, 232, 172, 49, 146, 170, 203, 159, 182, 114, 155, 178, 43, 73,
			137, 238, 160, 45, 36, 171, 148, 58, 143, 94, 54, 97, 7, 72, 11, 125, 34, 176, 193, 85, 101, 236, 64, 31,
			201, 217, 176, 58, 93, 155, 77, 238, 106, 251, 166, 64, 189, 173, 166, 238, 72, 106, 27, 27, 84, 252, 236,
			210, 239, 17, 184, 89, 123, 22, 140, 193, 135, 2, 112, 92, 192, 62, 98, 126, 248, 185, 235, 61, 245, 27,
			169, 6, 142, 224, 139, 89, 226, 251, 145, 104, 66, 24, 10, 105, 225, 160, 105, 170, 74, 51, 181, 18, 102,
			147, 245, 61, 87, 82, 168, 123, 96, 202, 7, 25, 136, 175, 140, 161, 199, 7, 45, 186, 135, 161, 117, 7, 205,
			55, 184, 232, 155, 194, 45, 174, 197, 228, 53, 217, 154, 17, 40, 2, 168, 128, 189, 68, 50, 72, 156, 105,
			145, 134, 246, 197, 26, 34, 212, 136, 13, 179, 233, 105, 77, 97, 106, 38, 168, 105, 122, 53, 143, 85, 186,
			157, 237, 50, 67, 219, 251, 44, 109, 151, 154, 90, 5, 80, 42, 60, 119, 190, 188, 0, 146, 125, 52, 243, 45,
			62, 115, 83, 170, 32, 98, 183, 10, 190, 102, 179, 145, 247, 43, 173, 178, 214, 116, 147, 111, 5, 109, 18,
			154, 223, 247, 112, 169, 80, 189, 12, 194, 48, 126, 64, 232, 135, 48, 193, 37, 41, 196, 38, 184, 191, 94,
			165, 65, 8, 97, 16, 62, 53, 113, 241, 189, 52, 21, 249, 23, 32, 41, 24, 94, 207, 22, 200, 35, 29, 1, 41,
			217, 89, 131, 94, 169, 232, 9, 212, 121, 160, 223, 209, 227, 197, 208, 136, 177, 170, 96, 20, 61, 115, 228,
			90, 190, 98, 151, 208, 81, 141, 246, 178, 109, 177, 183, 204, 169, 95, 102, 35, 225, 22, 124, 166, 38, 225,
			142, 118, 248, 59, 236, 205, 152, 10, 178, 154, 127, 92, 59, 154, 20, 133, 49, 254, 160, 118, 57, 89, 34,
			30, 224, 142, 201, 150, 142, 170, 83, 106, 218, 153, 16, 231, 250, 13, 108, 1, 164, 21, 78, 80, 122, 96,
			4, 151, 60, 19, 21, 81, 206, 190, 209, 79, 209, 115, 185, 186, 55, 74, 235, 136, 31, 239, 67, 122, 214,
			141, 181, 152, 109, 40, 243, 70, 194, 138, 248, 246, 244, 243, 12, 162, 37, 197, 243, 16, 79, 228, 197,
			50, 150, 21, 82, 165, 24, 59, 247, 17, 132, 6, 177, 25, 22, 99, 170, 24, 232, 10, 39, 101, 3, 162, 189,
			166, 247, 167, 247, 194, 111, 101, 168, 42, 244, 189, 23, 126, 151, 139, 104, 252, 133, 34, 134, 158, 225,
			13, 0, 88, 246, 193, 147, 140, 25, 5, 120, 47, 208, 49, 152, 205, 50, 3, 242, 27, 211, 142, 50, 247, 73,
			103, 171, 138, 75, 53, 182, 95, 218, 177, 169, 9, 55, 58, 20, 231, 164, 86, 226, 137, 102, 33, 194, 225,
			176, 134, 119, 159, 177, 90, 173, 22, 216, 9, 244, 197, 28, 236, 138, 238, 46, 18, 185, 58, 184, 139, 12,
			34, 181, 80, 55, 218, 26, 249, 152, 11, 110, 86, 24, 9, 97, 154, 50, 200, 209, 209, 42, 198, 99, 33, 62,
			87, 188, 141, 55, 92, 52, 239, 19, 67, 239, 13, 42, 93, 4, 253, 193, 115, 68, 247, 117, 102, 48, 27, 91,
			30, 143, 107, 92, 88, 222, 244, 106, 191, 113, 175, 75, 210, 12, 223, 80, 74, 94, 178, 169, 37, 187, 170,
			54, 113, 215, 153, 129, 35, 101, 25, 155, 140, 35, 220, 230, 114, 37, 154, 135, 168, 195, 47, 124, 192,
			8, 50, 154, 57, 131, 72, 90, 83, 179, 135, 187, 9, 82, 39, 164, 8, 174, 202, 128, 88, 162, 51, 123, 245,
			165, 72, 236, 56, 66, 187, 17, 90, 72, 252, 219, 82, 23, 34, 14, 180, 153, 18, 242, 224, 110, 113, 200,
			195, 207, 74, 131, 244, 7, 205, 88, 6, 250, 18, 243, 182, 54, 80, 13, 202, 7, 211, 17, 106, 230, 61, 64,
			135, 198, 246, 182, 180, 130, 94, 220, 149, 138, 222, 110, 53, 209, 155, 93, 162, 49, 103, 148, 136, 174,
			166, 166, 73, 70, 217, 125, 239, 81, 198, 60, 197, 133, 28, 72, 157, 120, 101, 210, 105, 96, 39, 167, 212,
			199, 94, 232, 50, 69, 87, 249, 61, 97, 65, 213, 50, 47, 100, 212, 191, 226, 52, 3, 139, 140, 18, 206, 109,
			156, 177, 182, 154, 28, 234, 235, 77, 75, 69, 210, 218, 34, 200, 203, 87, 145, 187, 34, 140, 149, 23, 209,
			120, 94, 188, 49, 251, 10, 226, 20, 233, 41, 101, 56, 186, 156, 14, 216, 101, 53, 52, 61, 190, 235, 124,
			111, 179, 59, 39, 185, 190, 245, 253, 131, 170, 178, 186, 5, 69, 128, 169, 82, 17, 216, 179, 118, 235, 24,
			28, 0, 254, 22, 50, 217, 172, 180, 95, 185, 7, 157, 61, 176, 134, 202, 99, 163, 149, 232, 214, 193, 106,
			73, 228, 193, 247, 146, 108, 171, 199, 88, 30, 14, 152, 96, 42, 215, 8, 178, 64, 143, 55, 165, 12, 240,
			200, 121, 154, 100, 171, 102, 125, 52, 62, 36, 192, 135, 170, 69, 246, 115, 146, 237, 162, 100, 80, 152,
			90, 185, 249, 236, 37, 11, 128, 203, 217, 0, 143, 181, 146, 63, 67, 185, 110, 217, 178, 95, 170, 20, 196,
			7, 170, 87, 78, 41, 177, 202, 23, 40, 87, 141, 0, 102, 73, 156, 166, 22, 221, 40, 134, 96, 155, 68, 61,
			116, 37, 60, 53, 62, 198, 216, 202, 197, 233, 109, 188, 103, 57, 103, 163, 181, 237, 191, 36, 208, 49, 109,
			48, 125, 234, 99, 133, 51, 106, 6, 170, 186, 142, 214, 164, 187, 226, 243, 183, 2, 240, 25, 200, 169, 164,
			234, 168, 6, 240, 69, 2, 169, 181, 150, 70, 115, 177, 159, 65, 14, 145, 30, 117, 177, 7, 249, 203, 104,
			41, 31, 175, 29, 37, 145, 236, 76, 178, 201, 76, 115, 204, 212, 54, 237, 172, 59, 102, 141, 106, 229, 57,
			86, 201, 67, 65, 117, 143, 179, 171, 215, 47, 110, 5, 190, 92, 95, 157, 141, 38, 19, 70, 91, 117, 147, 207,
			110, 50, 250, 187, 46, 14, 40, 231, 111, 167, 164, 130, 17, 165, 239, 248, 216, 67, 251, 46, 83, 22, 42,
			180, 247, 165, 125, 141, 41, 95, 96, 155, 43, 255, 153, 137, 246, 13, 166, 164, 179, 111, 212, 71, 12, 37,
			183, 244, 15, 252, 250, 157, 125, 90, 114, 78, 139, 98, 250, 134, 127, 247, 149, 255, 127, 40, 243, 57,
			254, 71, 148, 111, 114, 159, 74, 61, 85, 252, 135, 149, 111, 254, 11, 150, 99, 132, 83
		};
		const CharString _code = _decompress_code(_code_compressed, 3654, 13614);

		_setup(_code.get_data(), _code.get_data() + 13574, "ParticlesShaderGLES3",
				4, _uniform_strings, 2, _ubo_pairs,
				12, _feedbacks, 2, _texunit_pairs,
				7, _spec_pairs, 1, _variant_defines);
	}
};
