/**************************************************************************/
/*  particles_copy.glsl.gen.h                                             */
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

class ParticlesCopyShaderGLES3 : public ShaderGLES3 {
public:
	enum Uniforms {
		SORT_DIRECTION,
		FRAME_REMAINDER,
		ALIGN_UP,
		ALIGN_MODE,
		INV_EMISSION_TRANSFORM,
		ALIGN_CHANNEL_FILTER,
		ALIGN_AXIS,
	};

	enum ShaderVariant {
		MODE_DEFAULT,
	};

	enum Specializations : uint64_t {
		MODE_3D = 1,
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
			"sort_direction",
			"frame_remainder",
			"align_up",
			"align_mode",
			"inv_emission_transform",
			"align_channel_filter",
			"align_axis"
		};
		static const char *_variant_defines[] = {
			"",
		};
		static TexUnitPair *_texunit_pairs = nullptr;
		static UBOPair *_ubo_pairs = nullptr;
		static Specialization _spec_pairs[] = {
			{ "MODE_3D", false },
		};
		static const Feedback _feedbacks[] = {
			{ "out_xform_1", 0 },
			{ "out_xform_2", 0 },
			{ "out_xform_3", 1 },
			{ "instance_color_custom_data", 0 },
		};
		static const uint8_t _code_compressed[] = {
			120, 218, 205, 90, 91, 111, 219, 56, 22, 158, 87, 251, 87, 112, 167, 192, 66, 78, 29, 71, 23, 39, 241, 140,
			235, 2, 110, 227, 180, 6, 60, 201, 160, 78, 103, 210, 46, 6, 130, 98, 83, 54, 167, 178, 104, 72, 242, 117,
			167, 255, 125, 15, 47, 186, 80, 162, 146, 54, 47, 221, 60, 36, 52, 207, 133, 135, 223, 185, 144, 135, 78,
			243, 236, 12, 189, 165, 171, 181, 151, 144, 7, 18, 144, 228, 128, 34, 28, 122, 43, 28, 119, 208, 221, 18,
			199, 24, 121, 17, 70, 120, 191, 166, 49, 158, 163, 29, 73, 150, 40, 89, 98, 244, 243, 130, 206, 105, 226,
			254, 140, 214, 17, 246, 201, 190, 9, 74, 18, 138, 118, 52, 250, 2, 252, 116, 19, 206, 81, 178, 163, 104,
			78, 226, 132, 132, 179, 4, 13, 231, 160, 148, 162, 135, 205, 34, 254, 149, 241, 90, 29, 52, 165, 43, 156,
			206, 207, 241, 150, 204, 112, 44, 151, 65, 163, 169, 99, 153, 200, 223, 128, 36, 161, 97, 140, 72, 200,
			166, 76, 19, 197, 75, 111, 142, 163, 184, 195, 84, 192, 207, 56, 76, 112, 20, 122, 65, 112, 104, 163, 29,
			70, 171, 77, 156, 160, 13, 200, 107, 12, 108, 195, 218, 156, 24, 165, 74, 164, 142, 29, 9, 2, 244, 0, 194,
			222, 122, 13, 27, 244, 54, 9, 93, 1, 20, 51, 166, 149, 175, 99, 119, 82, 43, 157, 251, 251, 204, 210, 165,
			183, 197, 104, 77, 105, 132, 200, 106, 29, 224, 21, 14, 19, 79, 24, 75, 125, 190, 62, 133, 95, 17, 90, 123,
			179, 47, 36, 92, 200, 181, 178, 29, 181, 81, 76, 153, 197, 127, 167, 22, 211, 77, 132, 232, 46, 100, 146,
			128, 54, 32, 249, 5, 227, 53, 34, 9, 138, 185, 250, 78, 179, 249, 130, 248, 115, 236, 163, 143, 211, 145,
			251, 126, 56, 185, 182, 175, 39, 183, 195, 59, 166, 247, 58, 160, 176, 114, 184, 0, 107, 72, 152, 240, 21,
			207, 54, 33, 251, 83, 64, 144, 249, 112, 237, 69, 73, 106, 221, 187, 201, 116, 2, 152, 34, 14, 234, 26,
			207, 136, 15, 59, 102, 172, 204, 154, 57, 122, 56, 128, 117, 15, 200, 3, 55, 174, 40, 68, 5, 230, 72, 140,
			19, 196, 64, 242, 162, 152, 89, 8, 152, 197, 158, 207, 141, 149, 110, 75, 120, 184, 128, 14, 33, 35, 32,
			223, 45, 113, 136, 162, 77, 24, 50, 19, 147, 37, 196, 198, 98, 137, 134, 55, 239, 38, 35, 248, 68, 98, 69,
			99, 132, 189, 47, 157, 230, 134, 109, 195, 103, 187, 178, 151, 94, 224, 27, 226, 115, 11, 253, 183, 217,
			224, 67, 140, 6, 200, 71, 255, 70, 236, 131, 97, 238, 47, 253, 158, 201, 126, 90, 253, 102, 131, 248, 200,
			192, 232, 213, 32, 165, 57, 130, 100, 182, 184, 116, 35, 194, 201, 38, 10, 37, 145, 241, 127, 69, 56, 0,
			147, 11, 52, 195, 240, 209, 235, 215, 130, 197, 186, 0, 185, 108, 157, 158, 208, 243, 15, 240, 54, 26, 134,
			1, 235, 156, 106, 150, 201, 100, 157, 162, 236, 229, 76, 145, 245, 107, 216, 76, 199, 247, 91, 220, 174,
			230, 215, 166, 192, 129, 33, 96, 115, 48, 4, 14, 203, 28, 135, 165, 203, 144, 88, 150, 86, 1, 233, 108,
			43, 203, 138, 245, 175, 94, 21, 182, 246, 143, 24, 27, 76, 81, 102, 16, 227, 250, 87, 10, 32, 140, 79, 64,
			15, 231, 120, 153, 170, 178, 102, 37, 93, 14, 215, 165, 44, 39, 118, 162, 176, 128, 101, 233, 166, 68, 106,
			178, 16, 125, 207, 182, 183, 183, 46, 140, 45, 158, 217, 104, 203, 55, 39, 205, 47, 68, 0, 31, 190, 33,
			73, 124, 71, 63, 50, 117, 219, 206, 158, 47, 249, 40, 203, 65, 221, 46, 95, 157, 175, 34, 86, 23, 41, 146,
			173, 207, 237, 82, 214, 103, 188, 124, 90, 104, 229, 105, 102, 20, 220, 177, 205, 119, 235, 251, 108, 183,
			173, 54, 115, 239, 163, 18, 197, 200, 210, 3, 242, 49, 164, 209, 170, 140, 200, 134, 143, 55, 91, 112, 55,
			31, 26, 188, 194, 26, 179, 192, 91, 173, 141, 109, 91, 152, 106, 118, 204, 150, 28, 90, 29, 225, 185, 139,
			243, 115, 231, 156, 141, 243, 160, 216, 0, 118, 204, 241, 128, 207, 211, 232, 228, 198, 112, 43, 215, 21,
			120, 196, 190, 214, 101, 36, 218, 40, 37, 40, 27, 6, 139, 192, 72, 248, 177, 206, 237, 243, 95, 76, 219,
			234, 35, 126, 20, 152, 232, 44, 53, 21, 209, 117, 66, 86, 228, 200, 107, 145, 6, 158, 233, 179, 225, 57,
			181, 170, 248, 56, 246, 229, 197, 37, 140, 33, 182, 211, 225, 51, 145, 154, 234, 144, 18, 38, 130, 85, 207,
			192, 42, 183, 67, 108, 3, 130, 231, 52, 183, 247, 36, 115, 57, 252, 56, 230, 185, 213, 59, 183, 90, 117,
			27, 229, 22, 191, 128, 195, 131, 132, 24, 21, 131, 94, 147, 135, 25, 159, 154, 30, 218, 156, 81, 116, 102,
			161, 162, 139, 229, 146, 214, 50, 111, 105, 86, 209, 59, 213, 232, 157, 214, 232, 157, 106, 245, 230, 220,
			205, 23, 56, 156, 195, 17, 1, 65, 87, 58, 70, 217, 233, 54, 12, 118, 222, 33, 86, 207, 50, 47, 102, 131,
			3, 63, 62, 203, 151, 18, 118, 56, 134, 20, 142, 196, 173, 71, 2, 239, 33, 192, 249, 53, 5, 110, 5, 252,
			128, 117, 28, 179, 163, 207, 240, 238, 190, 199, 34, 184, 91, 136, 224, 110, 30, 193, 93, 77, 4, 119, 243,
			4, 239, 102, 1, 108, 159, 235, 211, 219, 80, 162, 182, 39, 234, 51, 204, 29, 203, 7, 0, 155, 220, 101, 147,
			118, 183, 149, 197, 119, 183, 234, 28, 102, 180, 182, 16, 116, 117, 193, 157, 135, 118, 33, 182, 123, 197,
			227, 174, 134, 71, 61, 118, 245, 57, 194, 44, 77, 235, 137, 243, 139, 109, 157, 95, 244, 46, 236, 66, 57,
			225, 192, 212, 213, 143, 231, 128, 159, 103, 85, 142, 190, 101, 203, 226, 33, 6, 143, 151, 142, 94, 75,
			204, 40, 46, 16, 83, 138, 3, 244, 248, 79, 53, 248, 139, 45, 136, 242, 242, 131, 60, 160, 173, 82, 2, 35,
			14, 137, 172, 84, 60, 118, 205, 203, 222, 101, 23, 74, 255, 101, 183, 85, 135, 105, 165, 82, 165, 97, 167,
			73, 31, 93, 77, 201, 57, 213, 201, 106, 69, 81, 117, 78, 245, 58, 167, 58, 157, 25, 47, 171, 25, 191, 195,
			149, 154, 204, 2, 124, 229, 37, 94, 51, 240, 14, 116, 147, 24, 1, 149, 55, 233, 1, 130, 224, 128, 154, 176,
			36, 139, 229, 154, 239, 18, 205, 104, 64, 163, 190, 134, 211, 42, 115, 110, 49, 80, 161, 25, 115, 253, 192,
			91, 196, 58, 17, 187, 162, 28, 154, 9, 186, 210, 177, 58, 101, 214, 189, 15, 155, 112, 45, 29, 111, 87,
			207, 107, 247, 211, 14, 228, 183, 219, 171, 145, 235, 92, 105, 68, 207, 245, 162, 78, 95, 22, 94, 128, 236,
			132, 5, 74, 184, 56, 101, 4, 47, 97, 189, 194, 201, 89, 19, 212, 20, 165, 224, 163, 155, 26, 8, 25, 157,
			248, 15, 191, 214, 179, 216, 25, 75, 201, 188, 90, 9, 39, 149, 72, 57, 165, 113, 0, 116, 130, 114, 41, 81,
			21, 72, 24, 39, 94, 56, 195, 46, 247, 156, 43, 32, 118, 231, 224, 238, 108, 221, 230, 38, 36, 76, 49, 10,
			232, 142, 47, 230, 64, 115, 23, 37, 238, 156, 68, 152, 31, 21, 253, 140, 67, 104, 230, 153, 132, 252, 8,
			122, 108, 55, 194, 43, 143, 132, 208, 142, 246, 155, 37, 46, 174, 200, 11, 200, 34, 116, 55, 235, 178, 10,
			94, 5, 4, 113, 69, 231, 184, 34, 12, 216, 50, 219, 183, 46, 94, 145, 56, 6, 27, 220, 36, 242, 194, 152,
			113, 20, 120, 11, 90, 102, 75, 47, 12, 113, 224, 250, 36, 72, 152, 49, 26, 22, 111, 79, 32, 14, 179, 20,
			25, 78, 198, 239, 110, 220, 171, 241, 116, 248, 102, 50, 186, 74, 251, 133, 18, 249, 205, 120, 50, 121,
			115, 59, 252, 32, 233, 86, 153, 254, 201, 189, 187, 117, 255, 24, 77, 110, 223, 142, 239, 62, 201, 186,
			82, 230, 249, 156, 107, 209, 241, 59, 101, 126, 32, 14, 39, 229, 149, 187, 173, 220, 242, 183, 239, 135,
			55, 55, 163, 137, 123, 61, 158, 220, 141, 62, 184, 55, 183, 55, 163, 138, 249, 37, 158, 251, 138, 253, 37,
			134, 170, 241, 37, 134, 207, 21, 107, 75, 12, 127, 86, 13, 21, 251, 25, 222, 143, 167, 169, 1, 21, 128,
			57, 241, 83, 13, 186, 156, 248, 57, 179, 44, 163, 254, 62, 252, 112, 55, 126, 59, 25, 185, 215, 147, 225,
			59, 119, 248, 246, 110, 252, 199, 40, 83, 145, 113, 93, 79, 238, 220, 223, 134, 247, 178, 240, 59, 157,
			174, 105, 247, 108, 167, 123, 113, 129, 95, 58, 61, 224, 219, 82, 2, 175, 3, 16, 189, 6, 63, 141, 160, 26,
			78, 49, 188, 87, 192, 195, 9, 127, 19, 56, 226, 136, 242, 59, 18, 143, 60, 200, 45, 62, 123, 58, 190, 185,
			102, 111, 31, 107, 89, 56, 179, 231, 23, 8, 86, 18, 19, 184, 69, 113, 77, 120, 11, 143, 6, 16, 128, 44,
			144, 113, 68, 188, 128, 221, 195, 32, 105, 32, 14, 41, 92, 197, 34, 42, 30, 91, 206, 196, 106, 6, 233, 224,
			14, 130, 39, 135, 224, 129, 122, 209, 60, 110, 117, 154, 13, 158, 1, 9, 207, 120, 168, 76, 236, 147, 81,
			190, 68, 233, 135, 167, 114, 223, 109, 164, 27, 153, 242, 186, 197, 30, 26, 30, 40, 13, 170, 125, 167, 82,
			183, 59, 59, 118, 142, 234, 240, 230, 47, 18, 165, 146, 213, 104, 100, 6, 115, 208, 216, 69, 212, 224, 166,
			203, 114, 216, 78, 139, 113, 58, 112, 114, 251, 185, 109, 242, 23, 63, 76, 91, 172, 236, 194, 235, 198,
			119, 169, 45, 105, 179, 228, 168, 245, 212, 58, 162, 188, 55, 56, 46, 121, 93, 66, 131, 65, 169, 78, 136,
			119, 24, 230, 98, 184, 58, 47, 217, 203, 88, 35, 125, 132, 169, 19, 205, 50, 89, 202, 138, 242, 9, 135,
			72, 192, 158, 63, 204, 78, 159, 77, 230, 194, 106, 37, 99, 106, 52, 249, 46, 85, 177, 40, 113, 16, 59, 193,
			2, 17, 36, 142, 193, 78, 119, 80, 116, 196, 198, 44, 162, 113, 108, 164, 21, 184, 93, 42, 234, 236, 74,
			84, 75, 227, 38, 53, 82, 189, 226, 239, 137, 208, 47, 92, 33, 57, 196, 135, 255, 152, 127, 117, 246, 135,
			99, 202, 9, 31, 21, 170, 165, 82, 45, 149, 106, 171, 84, 91, 80, 11, 239, 90, 223, 133, 205, 125, 10, 76,
			35, 197, 87, 156, 120, 157, 125, 191, 201, 231, 43, 190, 122, 82, 229, 167, 58, 149, 135, 103, 171, 252,
			92, 167, 242, 248, 108, 149, 127, 214, 169, 220, 9, 180, 191, 10, 197, 226, 80, 134, 131, 16, 24, 242, 72,
			209, 122, 95, 132, 41, 99, 140, 161, 68, 114, 173, 10, 101, 198, 214, 160, 177, 134, 66, 25, 137, 181, 49,
			167, 104, 214, 207, 195, 148, 23, 61, 120, 155, 149, 129, 42, 172, 109, 0, 243, 9, 183, 8, 58, 142, 108,
			240, 18, 205, 218, 72, 67, 57, 128, 74, 62, 56, 194, 76, 92, 100, 57, 22, 133, 37, 47, 99, 169, 95, 229,
			144, 50, 86, 116, 29, 138, 44, 51, 45, 229, 152, 26, 178, 215, 175, 82, 48, 231, 180, 104, 142, 94, 215,
			203, 162, 46, 221, 166, 24, 203, 76, 98, 204, 93, 24, 226, 29, 228, 45, 64, 153, 130, 122, 82, 184, 106,
			125, 91, 97, 16, 42, 116, 101, 161, 134, 210, 47, 132, 80, 128, 67, 209, 183, 101, 126, 132, 153, 69, 178,
			52, 148, 138, 208, 106, 107, 137, 214, 99, 68, 81, 15, 90, 79, 20, 24, 216, 47, 136, 177, 172, 126, 172,
			208, 72, 174, 195, 227, 5, 71, 114, 29, 69, 225, 121, 186, 158, 43, 119, 56, 153, 118, 28, 20, 209, 202,
			42, 199, 39, 172, 212, 111, 42, 201, 100, 148, 129, 98, 253, 119, 25, 159, 234, 156, 253, 23, 28, 184, 103,
			200, 233, 152, 217, 113, 33, 25, 224, 13, 224, 53, 63, 226, 100, 1, 40, 131, 145, 251, 125, 219, 170, 214,
			214, 122, 110, 213, 89, 18, 156, 166, 198, 39, 229, 192, 82, 4, 219, 72, 231, 215, 178, 43, 120, 32, 169,
			199, 50, 203, 133, 126, 117, 185, 147, 129, 58, 109, 169, 211, 79, 184, 174, 246, 42, 94, 116, 99, 172,
			247, 35, 36, 178, 154, 16, 96, 33, 116, 213, 165, 226, 217, 214, 72, 182, 88, 171, 21, 207, 34, 140, 195,
			140, 218, 44, 121, 49, 6, 55, 14, 6, 69, 63, 114, 51, 148, 164, 22, 240, 243, 249, 66, 237, 222, 202, 196,
			124, 202, 45, 241, 182, 154, 235, 34, 244, 213, 112, 212, 160, 59, 96, 152, 156, 84, 163, 84, 235, 203,
			10, 72, 149, 64, 254, 6, 71, 149, 122, 32, 137, 73, 206, 45, 142, 176, 129, 210, 97, 164, 192, 253, 208,
			2, 85, 201, 31, 179, 144, 63, 143, 100, 155, 244, 81, 41, 150, 84, 29, 45, 125, 29, 83, 178, 206, 84, 179,
			46, 203, 94, 141, 177, 144, 51, 181, 53, 84, 210, 180, 149, 83, 210, 142, 197, 98, 242, 168, 103, 62, 253,
			72, 207, 124, 91, 101, 251, 222, 162, 86, 78, 164, 255, 71, 207, 52, 101, 197, 144, 60, 142, 224, 121, 169,
			173, 109, 39, 154, 231, 28, 104, 238, 66, 181, 187, 99, 95, 161, 135, 104, 17, 208, 7, 184, 86, 176, 132,
			133, 111, 200, 35, 246, 181, 184, 125, 149, 53, 196, 252, 139, 112, 113, 241, 152, 193, 127, 23, 204, 73,
			8, 247, 147, 88, 8, 167, 223, 70, 164, 61, 243, 60, 242, 224, 95, 6, 178, 127, 201, 8, 89, 9, 128, 230,
			142, 240, 194, 1, 204, 52, 34, 11, 18, 118, 138, 13, 160, 254, 77, 8, 236, 23, 28, 89, 43, 199, 182, 175,
			233, 26, 179, 238, 5, 58, 224, 218, 151, 49, 184, 136, 13, 148, 239, 153, 12, 206, 2, 64, 241, 206, 185,
			94, 238, 160, 151, 59, 238, 158, 144, 59, 86, 228, 100, 211, 242, 212, 130, 187, 26, 65, 177, 98, 225, 29,
			146, 129, 144, 134, 152, 66, 177, 115, 10, 107, 204, 202, 13, 125, 225, 213, 49, 103, 100, 61, 154, 132,
			249, 171, 230, 73, 212, 247, 217, 155, 232, 79, 165, 247, 149, 175, 53, 111, 167, 63, 253, 15, 167, 12,
			17, 221
		};
		const CharString _code = _decompress_code(_code_compressed, 2544, 9151);

		_setup(_code.get_data(), _code.get_data() + 9111, "ParticlesCopyShaderGLES3",
				7, _uniform_strings, 0, _ubo_pairs,
				4, _feedbacks, 0, _texunit_pairs,
				1, _spec_pairs, 1, _variant_defines);
	}
};
