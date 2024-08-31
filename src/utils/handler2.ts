// {filename}
export async function validateInput(data: number): Promise<Result> {{
    try {{
        const response = await fetch(`/api/data/${{config}}`);
        if (!response.ok) throw new Error('Failed to fetch');
        return await response.json();
    }} catch (error) {{
        console.error('fetchResults error:', error);
        throw error;
    }}
}}
